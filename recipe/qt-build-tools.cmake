# Used only when cross-compiling (see build_core.sh): Qt's code generators must run on the build
# machine, so take them from the build env. Qt's CMake config only creates these targets if they
# do not exist yet; the Qt libraries are still taken from the host env.
foreach(tool moc uic rcc)
  if(NOT TARGET Qt5::${tool})
    add_executable(Qt5::${tool} IMPORTED)
    set_target_properties(Qt5::${tool} PROPERTIES IMPORTED_LOCATION "$ENV{BUILD_PREFIX}/bin/${tool}")
  endif()
endforeach()
