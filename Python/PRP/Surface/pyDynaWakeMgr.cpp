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

#include "pyDynaRippleMgr.h"

#include "PRP/Animation/pyAnimPath.h"
#include <PRP/Surface/plDynaRippleMgr.h>
#include "Math/pyGeometry3.h"

PY_PLASMA_NEW(DynaWakeMgr, plDynaWakeMgr)

PY_PROPERTY(hsVector3, DynaWakeMgr, defaultDir, getDefaultDir, setDefaultDir)

PY_GETSET_GETTER_DECL(DynaWakeMgr, animPath)
{
    return pyAnimPath_FromAnimPath(self->fThis->getAnimPath());
}
PY_GETSET_SETTER_DECL(DynaWakeMgr, animPath)
{
    if (value == nullptr || value == Py_None) {
        self->fThis->setAnimPath(nullptr);
        return 0;
    } else if (pyAnimPath_Check(value)) {
        ((pyAnimPath*)value)->fPyOwned = false;
        self->fThis->setAnimPath(((pyAnimPath*)value)->fThis);
        return 0;
    } else {
        PyErr_SetString(PyExc_TypeError, "animPath should be a plAnimPath");
        return -1;
    }
}
PY_PROPERTY_GETSET_DECL(DynaWakeMgr, animPath)

PY_PROPERTY(float, DynaWakeMgr, animWgt, getAnimWgt, setAnimWgt)
PY_PROPERTY(float, DynaWakeMgr, velWgt, getVelWgt, setVelWgt)

static PyGetSetDef pyDynaWakeMgr_GetSet[] = {
    pyDynaWakeMgr_defaultDir_getset,
    pyDynaWakeMgr_animPath_getset,
    pyDynaWakeMgr_animWgt_getset,
    pyDynaWakeMgr_velWgt_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyDynaWakeMgr_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plDynaWakeMgr wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyDynaWakeMgr_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyDynaWakeMgr_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(DynaWakeMgr, "plDynaWakeMgr", DynaRippleMgr, "plDynaRippleMgr") { }

PY_PLASMA_IFC_METHODS(DynaWakeMgr, plDynaWakeMgr)
