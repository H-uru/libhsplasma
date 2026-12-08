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

#include "pyDynaDecalMgr.h"

#include <PRP/Surface/plDynaDecalMgr.h>

PY_PLASMA_NEW(DynaBulletMgr, plDynaBulletMgr)
static PyType_Slot pyDynaBulletMgr_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plDynaBulletMgr wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyDynaBulletMgr_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(DynaBulletMgr, "plDynaBulletMgr", DynaDecalMgr, "plDynaDecalMgr") { }

PY_PLASMA_IFC_METHODS(DynaBulletMgr, plDynaBulletMgr)
