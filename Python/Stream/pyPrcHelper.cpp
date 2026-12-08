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

#include "pyPrcHelper.h"
#include <Stream/pfPrcHelper.h>
#include "pyStream.h"

PY_PLASMA_DEALLOC(PrcHelper)

PY_PLASMA_INIT_DECL(PrcHelper)
{
    pyStream* stream;
    if (!PyArg_ParseTuple(args, "O", &stream) || !pyStream_Check((PyObject*)stream)) {
        PyErr_SetString(PyExc_TypeError, "__init__ expects an hsStream");
        return -1;
    }

    self->fThis = new pfPrcHelper(stream->fThis);
    return 0;
}

PY_PLASMA_NEW_DECL(PrcHelper)
{
    pyPrcHelper* self = (pyPrcHelper*)type->tp_alloc(type, 0);
    // This will get populated in __init__(stream)
    self->fThis = nullptr;
    return (PyObject*)self;
}

static PyType_Slot pyPrcHelper_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfPrcHelper wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyPrcHelper_dealloc),
    PY_TYPE_SLOT(Py_tp_init, pyPrcHelper___init__),
    PY_TYPE_SLOT(Py_tp_new, pyPrcHelper_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(PrcHelper, "pfPrcHelper")
{
    /* PrcExcludes */
    PY_TYPE_ADD_CONST(PrcHelper, "kNone", pfPrcHelper::kNone);
    PY_TYPE_ADD_CONST(PrcHelper, "kExcludeTextureData", pfPrcHelper::kExcludeTextureData);
    PY_TYPE_ADD_CONST(PrcHelper, "kExcludeVertexData", pfPrcHelper::kExcludeVertexData);
}

PY_PLASMA_IFC_METHODS(PrcHelper, pfPrcHelper)
