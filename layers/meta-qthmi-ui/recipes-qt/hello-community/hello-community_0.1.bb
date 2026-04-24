SUMMARY = "Qt Hello Community App with Splash Video"
DESCRIPTION = "Simple Qt application with splash screen video for LCD 3.5"
LICENSE = "CLOSED"

SRC_URI = " \
    file://main.cpp \
    file://MainWindow.cpp \
    file://MainWindow.h \
    file://SplashScreen.cpp \
    file://SplashScreen.h \
    file://project.pro \
    file://video.mp4 \
"

S = "${WORKDIR}"

# 🟢 dependencies
DEPENDS += "qtbase qtdeclarative qtmultimedia"

# 🟢 qmake build
inherit qmake5

# 🟢 اسم التطبيق
EXTRA_QMAKEVARS_PRE += "TARGET=hello-community"

# 🟢 install
do_install() {
    install -d ${D}${bindir}
    install -m 0755 hello-community ${D}${bindir}/

    # 🟢 install video
    install -d ${D}${datadir}/hello-community
    install -m 0644 ${WORKDIR}/video.mp4 ${D}${datadir}/hello-community/
}

# 🟢 files packaging
FILES:${PN} += " \
    ${bindir}/hello-community \
    ${datadir}/hello-community/video.mp4 \
"