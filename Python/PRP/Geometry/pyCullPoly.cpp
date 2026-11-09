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

#include "pyOccluder.h"

#include <PRP/Geometry/plCullPoly.h>
#include <Math/hsGeometry3.h>
#include "Math/pyGeometry3.h"

PY_PLASMA_VALUE_DEALLOC(CullPoly)
PY_PLASMA_EMPTY_INIT(CullPoly)
PY_PLASMA_VALUE_NEW(CullPoly, plCullPoly)


PY_PROPERTY(unsigned int, CullPoly, flags, getFlags, setFlags)
PY_PROPERTY_VECTOR(hsVector3, CullPoly, verts, getVerts, setVerts)
PY_PROPERTY(hsVector3, CullPoly, norm, getNorm, setNorm)
PY_PROPERTY(hsVector3, CullPoly, center, getCenter, setCenter)
PY_PROPERTY(float, CullPoly, dist, getDist, setDist)
PY_PROPERTY(float, CullPoly, radius, getRadius, setRadius)

static PyGetSetDef pyCullPoly_GetSet[] = {
    pyCullPoly_flags_getset,
    pyCullPoly_verts_getset,
    pyCullPoly_norm_getset,
    pyCullPoly_center_getset,
    pyCullPoly_dist_getset,
    pyCullPoly_radius_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyCullPoly_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plCullPoly wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyCullPoly_dealloc),
    PY_TYPE_SLOT(Py_tp_getset, pyCullPoly_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pyCullPoly___init__),
    PY_TYPE_SLOT(Py_tp_new, pyCullPoly_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(CullPoly, "plCullPoly")
{
    PY_TYPE_ADD_CONST(CullPoly, "kNone", plCullPoly::kNone);
    PY_TYPE_ADD_CONST(CullPoly, "kHole", plCullPoly::kHole);
    PY_TYPE_ADD_CONST(CullPoly, "kTwoSided", plCullPoly::kTwoSided);
}

PY_PLASMA_VALUE_IFC_METHODS(CullPoly, plCullPoly)
