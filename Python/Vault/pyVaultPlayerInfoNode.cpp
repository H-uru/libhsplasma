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

#include "pyVaultNode.h"
#include "pyServerGuid.h"

PY_PLASMA_VALUE_NEW(VaultPlayerInfoNode, plVaultPlayerInfoNode)

PY_PROPERTY(int, VaultPlayerInfoNode, online, getOnline, setOnline)
PY_PROPERTY(unsigned int, VaultPlayerInfoNode, playerID, getPlayerID, setPlayerID)
PY_PROPERTY(ST::string, VaultPlayerInfoNode, ageInstName, getAgeInstName, setAgeInstName)
PY_PROPERTY(plServerGuid, VaultPlayerInfoNode, ageInstGuid, getAgeInstGuid, setAgeInstGuid)
PY_PROPERTY(ST::string, VaultPlayerInfoNode, playerName, getPlayerName, setPlayerName)

static PyGetSetDef pyVaultPlayerInfoNode_GetSet[] = {
    pyVaultPlayerInfoNode_online_getset,
    pyVaultPlayerInfoNode_playerID_getset,
    pyVaultPlayerInfoNode_ageInstName_getset,
    pyVaultPlayerInfoNode_ageInstGuid_getset,
    pyVaultPlayerInfoNode_playerName_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyVaultPlayerInfoNode_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plVaultPlayerInfoNode wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyVaultPlayerInfoNode_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyVaultPlayerInfoNode_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    VaultPlayerInfoNode, "plVaultPlayerInfoNode",
    VaultNode, "plVaultNode"
) { }

PY_PLASMA_VALUE_IFC_METHODS(VaultPlayerInfoNode, plVaultPlayerInfoNode)
