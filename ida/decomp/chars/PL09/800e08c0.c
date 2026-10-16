// sub_800E08C0
int __fastcall sub_800E08C0(int a1)
{
  int v2; // $v1
  __int16 v3; // $v1
  int *v4; // $a1

  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  if ( v2 != 0 )
  {
    sub_800BB2A4(a1, 25);
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 127;
    sub_80024104(a1, 302);
    v4 = (int *)off_800E73B8;
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    v3 = HIWORD(dword_80066CE8);
    *(_DWORD *)(a1 + 112) = -1048576;
    *(_WORD *)(a1 + 238) = 79;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 12) = 60;
    *(_WORD *)(a1 + 14) = 12;
    *(_WORD *)(a1 + 106) = v3 + 432;
    *(_WORD *)(a1 + 122) = HIWORD(dword_80066CE8);
    v4 = (int *)off_800E73AC;
  }
  sub_800268BC(a1, (int)v4);
  return sub_800258F0(a1, 2u);
}

