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

#include "pyKeys.h"

#include <PRP/Animation/hsKeys.h>
#include "Math/pyGeometry3.h"

PY_PLASMA_EMPTY_INIT(Point3Key)
PY_PLASMA_NEW(Point3Key, hsPoint3Key)

PY_PROPERTY_MEMBER(hsVector3, Point3Key, inTan, fInTan)
PY_PROPERTY_MEMBER(hsVector3, Point3Key, outTan, fOutTan)
PY_PROPERTY_MEMBER(hsVector3, Point3Key, value, fValue)

static PyGetSetDef pyPoint3Key_GetSet[] = {
    pyPoint3Key_inTan_getset,
    pyPoint3Key_outTan_getset,
    pyPoint3Key_value_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyPoint3Key_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "hsPoint3Key wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyPoint3Key_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pyPoint3Key___init__),
    PY_TYPE_SLOT(Py_tp_new, pyPoint3Key_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(Point3Key, "hsPoint3Key", KeyFrame, "hsKeyFrame") { }

PY_PLASMA_IFC_METHODS(Point3Key, hsPoint3Key)
