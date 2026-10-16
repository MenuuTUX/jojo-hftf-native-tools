// sub_800A23B4
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A23B4(int a1, unsigned __int8 a2)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  __int16 v5; // $a0
  unsigned __int8 v6; // $a2
  unsigned __int8 v7; // $a3
  unsigned __int16 v8; // $v1

  if ( *(&loc_800F8994 + 1) != 0 )
  {
    v4 = *(_DWORD *)(4 * a2 + loc_800F8998);
    *(_BYTE *)(loc_800F89B8 + 11) = 0;
    *(_DWORD *)(loc_800F89B8 + 64) = v4;
    v5 = *(_WORD *)(a1 + 14);
    v6 = *(_BYTE *)(loc_800F89B8 + 178);
    v7 = *(_BYTE *)(loc_800F89B8 + 179);
    v8 = *(_WORD *)(loc_800F89B8 + 30);
    *(_WORD *)(loc_800F89B8 + 14) = v5;
    *(_WORD *)(loc_800F89B8 + 12) = v5;
    return sub_80030784(*(_DWORD *)(loc_800F89B8 + 60), *(unsigned __int16 **)(loc_800F89B8 + 64), v6, v7, v8);
  }
  else
  {
    *(&loc_800F8994 + 1) = 1;
    *(_BYTE *)a1 = 1;
    *(_DWORD *)(a1 + 4) = &unk_801F1800;
    *(_WORD *)(a1 + 12) = 384;
    v2 = *(_DWORD *)(4 * a2 + loc_800F8998);
    *(_WORD *)(a1 + 16) = 32;
    *(_WORD *)(a1 + 18) = 70;
    *(_WORD *)(a1 + 14) = 4;
    *(_BYTE *)(a1 + 2) = 24;
    *(_BYTE *)(a1 + 3) = 16;
    *(_DWORD *)(a1 + 8) = v2;
    result = sub_800309D0(a1);
    loc_800F89B8 = result;
  }
  return result;
}

