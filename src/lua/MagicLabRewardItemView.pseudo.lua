--[[----------------------------------------------------------------------------
  MagicLabRewardItemView.pseudo.lua
  Readable pseudo-source reconstructed statically from a Lua chunk in
  Tencent "Pandora" format-1 (Lua 5.3 dump variant).

  Original module : @Assets/Prefabs/Lua/AOV/MagicLab/MagicLabRewardItemView.lua
  Container       : resources.assets, TextAsset bytesDict, file offset 0x211293
  Chunk length    : 1018 bytes (entry is truncated at the tail; see report)
  Binary input    : src/lua/MagicLabRewardItemView.luac
  SHA-256         : 514d824f8992023b1ad155728d62f0a9e4579b5248233396fbbd70f6dd562175

  Opcodes were resolved against the engine's own opcode-name table
  (_luaP_opnames in UnityFramework @ 0xCB5CF40): a 47-entry Lua-5.2-style
  opcode set with Lua 5.3 integer/bitwise ALU ops. No VM was executed.

  The dump declares 5 child protos, but only 2 (plus one grandchild) are
  present before EOF, so bodies of Refresh / SetCDNPic / ItemClick are lost.
----------------------------------------------------------------------------]]--

local MagicLabRewardItemView = Class("MagicLabRewardItemView", N.CUILuaView)
local MagicLabSys = require("AOV.MagicLab.MagicLabSys")

-- proto 0.0, lines 6-13 -----------------------------------------------------
-- Assigned to the class field "documentation".  The body starts with a bare
-- RETURN (pc 0), i.e. the bytecode equivalent of a `do return end` guard, so
-- the four cached-type assignments are documentation-only and never execute.
function MagicLabRewardItemView:documentation()
    do return end
    self.ListElement = CS.Assets.Scripts.UI.CUIListElementScript
    self.CDNpic      = CS.Assets.Scripts.UI.CDNPicComponent
    self.BoxText     = CS.Text2
    self.ClickEvent  = CS.Assets.Scripts.UI.CUIEventScript
end

-- proto 0.1, lines 15-23 ----------------------------------------------------
function MagicLabRewardItemView:OnViewInited()
    self.BoxID = -1

    self.ClickEvent.onClick = function()     -- proto 0.1.0, lines 18-20
        self:ItemClick()
    end

    self.ListElement:GetComponent(typeof(N.CUIEventScript)).enabled = false
end

-- proto 0.2 (referenced by CLOSURE P2) --------------------------------------
-- Body not present: the 1018-byte entry ends inside proto 0.1's debug data.
function MagicLabRewardItemView:Refresh()
    -- unavailable
end

-- proto 0.3 (referenced by CLOSURE P3) --------------------------------------
function MagicLabRewardItemView:SetCDNPic()
    -- unavailable
end

-- proto 0.4 (referenced by CLOSURE P4) --------------------------------------
function MagicLabRewardItemView:ItemClick()
    -- unavailable
end

return MagicLabRewardItemView
