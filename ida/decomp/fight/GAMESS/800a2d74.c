// sub_800A2D74
int __fastcall sub_800A2D74(int a1)
{
  __int16 v2; // $v0
  __int16 v4; // [sp+16h] [-Ah]

  if ( (byte_80066C6B & 1) != 0 )
  {
    v4 = HIWORD(dword_8006CEBC);
  }
  else if ( (byte_80066C6B & 2) != 0 )
  {
    v4 = HIWORD(dword_8006CECC);
  }
  if ( (v4 & 0x800) != 0 )
  {
    v2 = *(_WORD *)(a1 + 4);
    *(_WORD *)(a1 + 6) = 0;
    *(_WORD *)(a1 + 4) = v2 + 1;
    sub_8002438C(138);
  }
  return ((int (__fastcall *)(int))loc_800A304C)(a1);
}

