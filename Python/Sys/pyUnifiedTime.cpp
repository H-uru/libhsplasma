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

#include "pyUnifiedTime.h"

PY_PLASMA_VALUE_DEALLOC(UnifiedTime)

PY_PLASMA_INIT_DECL(UnifiedTime)
{
    double time = 0;
    if (!PyArg_ParseTuple(args, "|d", &time)) {
        PyErr_SetString(PyExc_TypeError, "__init__ expects an optional float");
        return -1;
    }
    if (time)
        *self->fThis = plUnifiedTime(time);
    return 0;
}

PY_PLASMA_VALUE_NEW(UnifiedTime, plUnifiedTime)

PY_PROPERTY(double, UnifiedTime, secs, getSecsDouble, setSecsDouble)

static PyGetSetDef pyUnifiedTime_GetSet[] = {
    pyUnifiedTime_secs_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyUnifiedTime_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plUnifiedTime wrapper"),
    PY_TYPE_SLOT(Py_tp_dealloc, pyUnifiedTime_dealloc),
    PY_TYPE_SLOT(Py_tp_getset, pyUnifiedTime_GetSet),
    PY_TYPE_SLOT(Py_tp_init, pyUnifiedTime___init__),
    PY_TYPE_SLOT(Py_tp_new, pyUnifiedTime_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_NO_BASE(UnifiedTime, "hsUnifiedTime") { }

PY_PLASMA_VALUE_IFC_METHODS(UnifiedTime, plUnifiedTime)
