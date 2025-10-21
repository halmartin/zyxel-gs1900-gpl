#!/bin/sh
#

IMAGE_POSTINFO_DIR=$1
IMAGE_FILE=$2
BOARDMODEL=$1/../board/board_conf_model.c
TEMPFILE=$1/temp.info
TEMPFILE2=$1/temp.info2
OSCIMGINFO=$1/osc.info

IMAGE_INFO_FILE=${IMAGE_POSTINFO_DIR}/image.info

grep 'SYS_BM_GS1810_*' $BOARDMODEL | grep 'oidAry_ZyXEL' > $TEMPFILE
today=`date +\%m/%d/%Y`
today_ep=`date +\%Y%m%d`

echo 'VERS'>$IMAGE_INFO_FILE
if [ -f "$OSCIMGINFO" ] && [ ! -f "$BOARDMODEL" ]
then
cat $OSCIMGINFO >> $TEMPFILE2
else
awk -F, '{ print $9 $10 }' $TEMPFILE | sed 's/{//g' | sed 's/"//g' | sed 's/,//g' | \
					sed "s/FWVER/$PRODUCT_VERSION/g" | \
					sed "s/FWMVER/$PRODUCT_MINOR_VERSION/g" | \
					sed "s/FWDESCP/$FIRMWARE_RELEASE_MODE/g" | \
					sed "s/EPVER/$FIRMWARE_EP_VERSION/g" > $TEMPFILE2
if [ ! -f "$OSCIMGINFO" ]
then
cat $TEMPFILE2 > $OSCIMGINFO
fi
fi
awk '{if($2 == "EP"){printf "%s_'${today_ep}' | '${today}'\n",$1;}else{printf "%s | '${today}'\n",$1;}}' $TEMPFILE2 >> $IMAGE_INFO_FILE

# Append to image file tail
cat ${IMAGE_INFO_FILE} >> ${IMAGE_FILE}
echo '====== Append following information to image tail ======'
cat ${IMAGE_INFO_FILE}
echo '========================================================'

# Remove temp files
rm -f ${TEMPFILE}
rm -f ${TEMPFILE2}

