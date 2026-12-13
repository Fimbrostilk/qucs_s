# Install script for directory: /home/angel/Programs/qucs_s/translations

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/usr/local")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "0")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set path to fallback-tool for dependency-resolution.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/lang" TYPE FILE FILES
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_ar.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_ca.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_cs.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_de.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_en.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_es.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_fr.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_he.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_hu.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_it.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_ja.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_kk.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_pl.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_pt_BR.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_pt_PT.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_ro.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_ru.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_sv.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_tr.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_uk.qm"
    "/home/angel/Programs/qucs_s/builddir/translations/qucs_zh_CN.qm"
    )
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/angel/Programs/qucs_s/builddir/translations/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
