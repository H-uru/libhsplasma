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

#include "pyDynamicTextMap.h"

#include <PRP/Surface/plDynamicTextMap.h>
#include "pyBitmap.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(DynamicTextMap, plDynamicTextMap)

PY_PROPERTY(unsigned int, DynamicTextMap, visWidth, getVisWidth, setVisWidth)
PY_PROPERTY(unsigned int, DynamicTextMap, visHeight, getVisHeight, setVisHeight)
PY_PROPERTY(bool, DynamicTextMap, hasAlpha, hasAlpha, setHasAlpha)
PY_PROPERTY_VECTOR(unsigned int, DynamicTextMap, initBuffer, getInitBufferVec, setInitBuffer)

static PyGetSetDef pyDynamicTextMap_GetSet[] = {
    pyDynamicTextMap_visWidth_getset,
    pyDynamicTextMap_visHeight_getset,
    pyDynamicTextMap_hasAlpha_getset,
    pyDynamicTextMap_initBuffer_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyDynamicTextMap_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plDynamicTextMap wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyDynamicTextMap_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyDynamicTextMap_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(DynamicTextMap, "plDynamicTextMap", Mipmap, "plMipmap") { }

PY_PLASMA_IFC_METHODS(DynamicTextMap, plDynamicTextMap)
