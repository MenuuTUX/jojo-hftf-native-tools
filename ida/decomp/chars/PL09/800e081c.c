// sub_800E081C
int __fastcall sub_800E081C(int a1)
{
  __int16 v2; // $v0
  __int16 v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0

  v2 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 8) = 0;
  v3 = v2 - HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 122) = v3;
  if ( v3 >= 209 )
  {
    v5 = HIWORD(dword_80066CE8);
    *(_DWORD *)(a1 + 112) = 0x100000;
    *(_BYTE *)(a1 + 11) = 1;
    *(_WORD *)(a1 + 106) = v5 - 48;
  }
  else
  {
    v4 = HIWORD(dword_80066CE8);
    *(_DWORD *)(a1 + 112) = -1048576;
    *(_BYTE *)(a1 + 11) = 0;
    *(_WORD *)(a1 + 106) = v4 + 432;
  }
  sub_800268BC(a1, off_800E73AC);
  return sub_800258F0(a1, 2u);
}

