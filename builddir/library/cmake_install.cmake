# Install script for directory: /home/angel/Programs/qucs_s/library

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library" TYPE FILE FILES
    "/home/angel/Programs/qucs_s/library/555_timer.lib"
    "/home/angel/Programs/qucs_s/library/Analog.lib"
    "/home/angel/Programs/qucs_s/library/AnalogSwitches.lib"
    "/home/angel/Programs/qucs_s/library/AudioIC.lib"
    "/home/angel/Programs/qucs_s/library/Bridges.lib"
    "/home/angel/Programs/qucs_s/library/BJT_Extended.lib"
    "/home/angel/Programs/qucs_s/library/BJT_Darlington.lib"
    "/home/angel/Programs/qucs_s/library/Cores.lib"
    "/home/angel/Programs/qucs_s/library/Crystal.lib"
    "/home/angel/Programs/qucs_s/library/Diodes.lib"
    "/home/angel/Programs/qucs_s/library/DiodesSchottky.lib"
    "/home/angel/Programs/qucs_s/library/Diodes_Extended.lib"
    "/home/angel/Programs/qucs_s/library/Digital_AUX.lib"
    "/home/angel/Programs/qucs_s/library/Digital_CD.lib"
    "/home/angel/Programs/qucs_s/library/Digital_HC.lib"
    "/home/angel/Programs/qucs_s/library/Digital_LV.lib"
    "/home/angel/Programs/qucs_s/library/Digital_XSPICE.lib"
    "/home/angel/Programs/qucs_s/library/DualGateMOSFET.lib"
    "/home/angel/Programs/qucs_s/library/FerritesEpcos.lib"
    "/home/angel/Programs/qucs_s/library/FerritesFerroxcube.lib"
    "/home/angel/Programs/qucs_s/library/FerritesAmidon.lib"
    "/home/angel/Programs/qucs_s/library/GeDiodes.lib"
    "/home/angel/Programs/qucs_s/library/Ideal.lib"
    "/home/angel/Programs/qucs_s/library/JFETs.lib"
    "/home/angel/Programs/qucs_s/library/LEDs.lib"
    "/home/angel/Programs/qucs_s/library/LaserDiodes.lib"
    "/home/angel/Programs/qucs_s/library/Loudspeaker.lib"
    "/home/angel/Programs/qucs_s/library/MixerIC.lib"
    "/home/angel/Programs/qucs_s/library/Neon.lib"
    "/home/angel/Programs/qucs_s/library/MOSFETs.lib"
    "/home/angel/Programs/qucs_s/library/NMOSFETs.lib"
    "/home/angel/Programs/qucs_s/library/OpAmps.lib"
    "/home/angel/Programs/qucs_s/library/OpAmp_140.lib"
    "/home/angel/Programs/qucs_s/library/OpAmp_544.lib"
    "/home/angel/Programs/qucs_s/library/Optocoupler.lib"
    "/home/angel/Programs/qucs_s/library/OutputDevices.lib"
    "/home/angel/Programs/qucs_s/library/PhotovoltaicRelay.lib"
    "/home/angel/Programs/qucs_s/library/PMOSFETs.lib"
    "/home/angel/Programs/qucs_s/library/PWM_Controller.lib"
    "/home/angel/Programs/qucs_s/library/Regulators.lib"
    "/home/angel/Programs/qucs_s/library/RC.lib"
    "/home/angel/Programs/qucs_s/library/Substrates.lib"
    "/home/angel/Programs/qucs_s/library/Transistors.lib"
    "/home/angel/Programs/qucs_s/library/Varistors.lib"
    "/home/angel/Programs/qucs_s/library/Z-Diodes.lib"
    "/home/angel/Programs/qucs_s/library/SpiceOpamp.lib"
    "/home/angel/Programs/qucs_s/library/SPICE_TLine.lib"
    "/home/angel/Programs/qucs_s/library/Thermistor.lib"
    "/home/angel/Programs/qucs_s/library/Thyristor.lib"
    "/home/angel/Programs/qucs_s/library/Transformers.lib"
    "/home/angel/Programs/qucs_s/library/TubesExtended.lib"
    "/home/angel/Programs/qucs_s/library/Xanalogue.lib"
    "/home/angel/Programs/qucs_s/library/XyceDigital.lib"
    "/home/angel/Programs/qucs_s/library/Xyce_Digital_TTL_Technology.lib"
    "/home/angel/Programs/qucs_s/library/BF998.lib"
    "/home/angel/Programs/qucs_s/library/Tubes.lib"
    "/home/angel/Programs/qucs_s/library/Varactor.lib"
    "/home/angel/Programs/qucs_s/library/Varactor_RF.lib"
    "/home/angel/Programs/qucs_s/library/PIN_Diodes.lib"
    "/home/angel/Programs/qucs_s/library/VoltageComparators.lib"
    "/home/angel/Programs/qucs_s/library/VoltageReferences.lib"
    "/home/angel/Programs/qucs_s/library/VoltageRegulators.lib"
    "/home/angel/Programs/qucs_s/library/VDMOS.lib"
    "/home/angel/Programs/qucs_s/library/VDMOS_IR.lib"
    "/home/angel/Programs/qucs_s/library/qucs.blacklist"
    "/home/angel/Programs/qucs_s/library/ngspice.blacklist"
    "/home/angel/Programs/qucs_s/library/xyce.blacklist"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/symbols")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/TubesExtended")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/BJT_Darlington")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/Optocoupler")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/library" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/DualGateMOSFET")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qucs-s/" TYPE DIRECTORY FILES "/home/angel/Programs/qucs_s/library/spicelibrary")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for each subdirectory.
  include("/home/angel/Programs/qucs_s/builddir/library/XyceDigital/cmake_install.cmake")

endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/angel/Programs/qucs_s/builddir/library/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
