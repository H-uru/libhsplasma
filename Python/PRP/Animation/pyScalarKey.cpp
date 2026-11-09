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

PY_PLASMA_EMPTY_INIT(ScalarKey)
PY_PLASMA_NEW(ScalarKey, hsScalarKey)

PY_PROPERTY_MEMBER(float, ScalarKey, inTan, fInTan)
PY_PROPERTY_MEMBER(float, ScalarKey, outTan, fOutTan)
PY_PROPERTY_MEMBER(float, ScalarKey, value, fValue)

static PyGetSetDef pyScalarKey_GetSet[] = {
    pyScalarKey_inTan_getset,
    pyScalarKey_outTan_getset,
    pyScalarKey_value_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyScalarKey_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "hsScalarKey wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyScalarKey_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pyScalarKey___init__),
    PY_TYPE_SLOT(Py_tp_new, pyScalarKey_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(ScalarKey, "hsScalarKey", KeyFrame, "hsKeyFrame") { }

PY_PLASMA_IFC_METHODS(ScalarKey, hsScalarKey)
