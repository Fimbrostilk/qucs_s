# Install script for directory: /home/angel/Programs/qucs_s/library/XyceDigital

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library/XyceDigital" TYPE FILE FILES
    "/home/angel/Programs/qucs_s/library/XyceDigital/A2DBRIDGE.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/AND4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/D2ABRIDGEX4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/INV.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/MUX8TO1.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/NOR4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX128.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/XOR.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/A2DBRIDGEX2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/ANDOR4X2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/D2ABRIDGEX8.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/LOGIC0.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/NXOR.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/A2DBRIDGEX4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/BUF.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/FADDER.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/LOGIC1.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/NAND2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/OR2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX32.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/A2DBRIDGEX8.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/D2ABRIDGE.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/GEN0OR1X4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/MUX2TO1.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/NAND4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/OR4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX4.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/AND2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/D2ABRIDGEX2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/GEN0OR1X8.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/MUX4TO1.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/NOR2.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX1.sym"
    "/home/angel/Programs/qucs_s/library/XyceDigital/PATGENX8.sym"
    )
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/angel/Programs/qucs_s/builddir/library/XyceDigital/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
