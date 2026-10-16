// sub_800F5EAC
int __fastcall sub_800F5EAC(int a1)
{
  __int16 v2; // $v0
  __int16 v3; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0

  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 238) = 34;
  *(_WORD *)(a1 + 240) = 47;
  v2 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 264) = 0;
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
  sub_800268BC(a1, off_800FCBAC);
  return sub_800258F0(a1, 2u);
}

