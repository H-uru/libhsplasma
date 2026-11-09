/* This file is part of HSPlasma.
 *
 * HSPlasma is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * HSPlasma is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with HSPlasma.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "pyBounds.h"

#include <PRP/Region/hsBounds.h>
#include "Math/pyGeometry3.h"

PY_PLASMA_VALUE_NEW(BoundsOriented, hsBoundsOriented)

PY_PROPERTY(hsVector3, BoundsOriented, center, getCenter, setCenter)
PY_PROPERTY(unsigned int, BoundsOriented, centerValid, getCenterValid, setCenterValid)
PY_PROPERTY_VECTOR(hsPlane3, BoundsOriented, planes, getPlanesVec, setPlanes)

static PyGetSetDef pyBoundsOriented_GetSet[] = {
    pyBoundsOriented_center_getset,
    pyBoundsOriented_centerValid_getset,
    pyBoundsOriented_planes_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyBoundsOriented_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "hsBoundsOriented wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyBoundsOriented_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyBoundsOriented_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    BoundsOriented, "hsBoundsOriented",
    Bounds, "hsBounds"
) { }

PY_PLASMA_VALUE_IFC_METHODS(BoundsOriented, hsBoundsOriented)
