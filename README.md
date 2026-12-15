About tigl-feedstock
====================

Feedstock license: [BSD-3-Clause](https://github.com/conda-forge/tigl-feedstock/blob/main/LICENSE.txt)


About tigl
----------

Home: https://dlr-sc.github.io/tigl/

Package license: Apache-2.0 AND LGPL-2.1-only AND MIT

Summary: The TiGL Geometry Library (C API and C++ library) to process aircraft geometries in pre-design.

Development: https://github.com/DLR-SC/tigl

Documentation: https://dlr-sc.github.io/tigl/doc/latest/index.html

The optimization of an aircraft e.g. to minimize fuel consumption involves many
disciplines, each with their own simulation tools. Many of these simulation tools
require a precise modeling of the aircraft geometry. At the DLR, this task is
performed by the software TiGL (TiGL Geometry Library), which generates a complete
3-dimensional geometric representation of the aircraft from a parametric geometry
description. This includes both the outer geometry, which is exposed to the air flow,
and the inner structural geometry, which is crucial for the load stability of the
aircraft.

TiGL thus provides the interface between the parametric CPACS description of the
aircraft and the simulation tools. TiGL offers functions for exporting the geometry
to common CAD formats (IGES, STEP, VTK) as well as functions for calculating points
and curves on the aircraft surface.

TiGL uses the OpenCASCADE CAD kernel to model the aircraft geometry with NURBS surfaces.
The library also provides interfaces to many common programming languages such as C, C++,
Python, Java and MATLAB. In addition, the TiGL software package includes the TiGLCreator
that enables also the visualization and editing of the aircraft geometries and other
CAD files.

About tigl
----------

Home: https://dlr-sc.github.io/tigl/

Package license: Apache-2.0 AND MIT

Summary: Python bindings of the TiGL Geometry Library to process aircraft geometries in pre-design.

Development: https://github.com/DLR-SC/tigl

Documentation: https://dlr-sc.github.io/tigl/doc/latest/index.html

The optimization of an aircraft e.g. to minimize fuel consumption involves many
disciplines, each with their own simulation tools. Many of these simulation tools
require a precise modeling of the aircraft geometry. At the DLR, this task is
performed by the software TiGL (TiGL Geometry Library), which generates a complete
3-dimensional geometric representation of the aircraft from a parametric geometry
description. This includes both the outer geometry, which is exposed to the air flow,
and the inner structural geometry, which is crucial for the load stability of the
aircraft.

TiGL thus provides the interface between the parametric CPACS description of the
aircraft and the simulation tools. TiGL offers functions for exporting the geometry
to common CAD formats (IGES, STEP, VTK) as well as functions for calculating points
and curves on the aircraft surface.

TiGL uses the OpenCASCADE CAD kernel to model the aircraft geometry with NURBS surfaces.
The library also provides interfaces to many common programming languages such as C, C++,
Python, Java and MATLAB. In addition, the TiGL software package includes the TiGLCreator
that enables also the visualization and editing of the aircraft geometries and other
CAD files.

About tiglcreator
-----------------

Home: https://dlr-sc.github.io/tigl/

Package license: Apache-2.0 AND LGPL-2.1-only AND MIT AND LicenseRef-OCCT-PL-6.5

Summary: TiGLCreator, the graphical user interface of the TiGL Geometry Library.

Development: https://github.com/DLR-SC/tigl

Documentation: https://dlr-sc.github.io/tigl/doc/latest/index.html

The optimization of an aircraft e.g. to minimize fuel consumption involves many
disciplines, each with their own simulation tools. Many of these simulation tools
require a precise modeling of the aircraft geometry. At the DLR, this task is
performed by the software TiGL (TiGL Geometry Library), which generates a complete
3-dimensional geometric representation of the aircraft from a parametric geometry
description. This includes both the outer geometry, which is exposed to the air flow,
and the inner structural geometry, which is crucial for the load stability of the
aircraft.

TiGL thus provides the interface between the parametric CPACS description of the
aircraft and the simulation tools. TiGL offers functions for exporting the geometry
to common CAD formats (IGES, STEP, VTK) as well as functions for calculating points
and curves on the aircraft surface.

TiGL uses the OpenCASCADE CAD kernel to model the aircraft geometry with NURBS surfaces.
The library also provides interfaces to many common programming languages such as C, C++,
Python, Java and MATLAB. In addition, the TiGL software package includes the TiGLCreator
that enables also the visualization and editing of the aircraft geometries and other
CAD files.

Current build status
====================


<table><tr>
    <td>GitHub Actions</td>
    <td>
      <a href="https://github.com/conda-forge/tigl-feedstock/actions/workflows/conda-build.yml">
        <img src="https://github.com/conda-forge/tigl-feedstock/actions/workflows/conda-build.yml/badge.svg?event=push&branch=main">
      </a>
    </td>
  </tr>
    
  <tr>
    <td>Azure</td>
    <td>
      <details>
        <summary>
          <a href="https://dev.azure.com/conda-forge/feedstock-builds/_build/latest?definitionId=30390&branchName=main">
            <img src="https://dev.azure.com/conda-forge/feedstock-builds/_apis/build/status/tigl-feedstock?branchName=main">
          </a>
        </summary>
        <table>
          <thead><tr><th>Variant</th><th>Status</th></tr></thead>
          <tbody><tr>
              <td>osx_64</td>
              <td>
                <a href="https://dev.azure.com/conda-forge/feedstock-builds/_build/latest?definitionId=30390&branchName=main">
                  <img src="https://dev.azure.com/conda-forge/feedstock-builds/_apis/build/status/tigl-feedstock?branchName=main&jobName=osx&configuration=osx%20osx_64_" alt="variant">
                </a>
              </td>
            </tr>
          </tbody>
        </table>
      </details>
    </td>
  </tr>
</table>

Current release info
====================

| Name | Downloads | Version | Platforms |
| --- | --- | --- | --- |
| [![Conda Recipe](https://img.shields.io/badge/recipe-libtigl-green.svg)](https://anaconda.org/conda-forge/libtigl) | [![Conda Downloads](https://img.shields.io/conda/dn/conda-forge/libtigl.svg)](https://anaconda.org/conda-forge/libtigl) | [![Conda Version](https://img.shields.io/conda/vn/conda-forge/libtigl.svg)](https://anaconda.org/conda-forge/libtigl) | [![Conda Platforms](https://img.shields.io/conda/pn/conda-forge/libtigl.svg)](https://anaconda.org/conda-forge/libtigl) |
| [![Conda Recipe](https://img.shields.io/badge/recipe-tigl-green.svg)](https://anaconda.org/conda-forge/tigl) | [![Conda Downloads](https://img.shields.io/conda/dn/conda-forge/tigl.svg)](https://anaconda.org/conda-forge/tigl) | [![Conda Version](https://img.shields.io/conda/vn/conda-forge/tigl.svg)](https://anaconda.org/conda-forge/tigl) | [![Conda Platforms](https://img.shields.io/conda/pn/conda-forge/tigl.svg)](https://anaconda.org/conda-forge/tigl) |
| [![Conda Recipe](https://img.shields.io/badge/recipe-tiglcreator-green.svg)](https://anaconda.org/conda-forge/tiglcreator) | [![Conda Downloads](https://img.shields.io/conda/dn/conda-forge/tiglcreator.svg)](https://anaconda.org/conda-forge/tiglcreator) | [![Conda Version](https://img.shields.io/conda/vn/conda-forge/tiglcreator.svg)](https://anaconda.org/conda-forge/tiglcreator) | [![Conda Platforms](https://img.shields.io/conda/pn/conda-forge/tiglcreator.svg)](https://anaconda.org/conda-forge/tiglcreator) |

Installing tigl
===============

Installing `tigl` from the `conda-forge` channel can be achieved by adding `conda-forge` to your channels with:

```
conda config --add channels conda-forge
conda config --set channel_priority strict
```

How to use
----------

<details>
<summary>With conda</summary>

```
conda install libtigl tigl tiglcreator
```

</details>

<details>
<summary>With mamba</summary>

```
mamba install libtigl tigl tiglcreator
```

</details>

<details>
<summary>With pixi</summary>

```
# for adding to your local project
pixi add libtigl tigl tiglcreator
# for installing globally
pixi global install libtigl tigl tiglcreator
```

</details>

Search package versions
-----------------------

It is possible to list all of the versions of `libtigl` available on your platform:

<details>
<summary>With conda</summary>

```
conda search libtigl --channel conda-forge
```

</details>

<details>
<summary>With mamba</summary>

```
mamba search libtigl --channel conda-forge
```

</details>

<details>
<summary>With pixi</summary>

```
pixi search libtigl --channel conda-forge
```

</details>

<details>
<summary>With mamba repoquery, which may provide more information</summary>

```
# Search all versions available on your platform:
mamba repoquery search libtigl --channel conda-forge

# List packages depending on `libtigl`:
mamba repoquery whoneeds libtigl --channel conda-forge

# List dependencies of `libtigl`:
mamba repoquery depends libtigl --channel conda-forge
```

</details>



About conda-forge
=================

[![Powered by
NumFOCUS](https://img.shields.io/badge/powered%20by-NumFOCUS-orange.svg?style=flat&colorA=E1523D&colorB=007D8A)](https://numfocus.org)

conda-forge is a community-led conda channel of installable packages.
In order to provide high-quality builds, the process has been automated into the
conda-forge GitHub organization. The conda-forge organization contains one repository
for each of the installable packages. Such a repository is known as a *feedstock*.

A feedstock is made up of a conda recipe (the instructions on what and how to build
the package) and the necessary configurations for automatic building using freely
available continuous integration services. Thanks to the awesome service provided by
[Azure](https://azure.microsoft.com/en-us/services/devops/) and [GitHub](https://github.com/)
it is possible to build and upload installable packages to the
[conda-forge](https://anaconda.org/conda-forge) [anaconda.org](https://anaconda.org/)
channel for Linux, Windows and OSX respectively.

To manage the continuous integration and simplify feedstock maintenance,
[conda-smithy](https://github.com/conda-forge/conda-smithy) has been developed.
Using the ``conda-forge.yml`` within this repository, it is possible to re-render all of
this feedstock's supporting files (e.g. the CI configuration files) with ``conda smithy rerender``.

For more information, please check the [conda-forge documentation](https://conda-forge.org/docs/).

Terminology
===========

**feedstock** - the conda recipe (raw material), supporting scripts and CI configuration.

**conda-smithy** - the tool which helps orchestrate the feedstock.
                   Its primary use is in the construction of the CI ``.yml`` files
                   and simplify the management of *many* feedstocks.

**conda-forge** - the place where the feedstock and smithy live and work to
                  produce the finished article (built conda distributions)


Updating tigl-feedstock
=======================

If you would like to improve the tigl recipe or build a new
package version, please fork this repository and submit a PR. Upon submission,
your changes will be run on the appropriate platforms to give the reviewer an
opportunity to confirm that the changes result in a successful build. Once
merged, the recipe will be re-built and uploaded automatically to the
`conda-forge` channel, whereupon the built conda packages will be available for
everybody to install and use from the `conda-forge` channel.
Note that all branches in the conda-forge/tigl-feedstock are
immediately built and any created packages are uploaded, so PRs should be based
on branches in forks, and branches in the main repository should only be used to
build distinct package versions.

In order to produce a uniquely identifiable distribution:
 * If the version of a package **is not** being increased, please add or increase
   the [``build/number``](https://docs.conda.io/projects/conda-build/en/latest/resources/define-metadata.html#build-number-and-string).
 * If the version of a package **is** being increased, please remember to return
   the [``build/number``](https://docs.conda.io/projects/conda-build/en/latest/resources/define-metadata.html#build-number-and-string)
   back to 0.

Feedstock Maintainers
=====================

* [@AntonReiswich](https://github.com/AntonReiswich/)
* [@joergbrech](https://github.com/joergbrech/)
* [@ole-alb](https://github.com/ole-alb/)
* [@svengoldberg](https://github.com/svengoldberg/)

