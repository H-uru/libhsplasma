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

#include "pyDrawableSpans.h"

#include <PRP/Geometry/plDrawableSpans.h>

PY_PLASMA_VALUE_DEALLOC(DISpanIndex)
PY_PLASMA_EMPTY_INIT(DISpanIndex)
PY_PLASMA_VALUE_NEW(DISpanIndex, plDISpanIndex)

PY_PROPERTY_MEMBER(uint8_t, DISpanIndex, flags, fFlags)
PY_PROPERTY_MEMBER_VECTOR(unsigned int, DISpanIndex, indices, fIndices)

static PyGetSetDef pyDISpanIndex_GetSet[] = {
    pyDISpanIndex_flags_getset,
    pyDISpanIndex_indices_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyDISpanIndex_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plDISpanIndex wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyDISpanIndex_dealloc),
    PY_TYPE_SLOT(Py_tp_getset, pyDISpanIndex_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pyDISpanIndex___init__),
    PY_TYPE_SLOT(Py_tp_new, pyDISpanIndex_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(DISpanIndex, "plDISpanIndex")
{
    PY_TYPE_ADD_CONST(DISpanIndex, "kNone", plDISpanIndex::kNone);
    PY_TYPE_ADD_CONST(DISpanIndex, "kMatrixOnly", plDISpanIndex::kMatrixOnly);
    PY_TYPE_ADD_CONST(DISpanIndex, "kDontTransformSpans", plDISpanIndex::kDontTransformSpans);
}

PY_PLASMA_VALUE_IFC_METHODS(DISpanIndex, plDISpanIndex)
