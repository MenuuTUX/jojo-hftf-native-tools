// sub_800DFAA4
int __fastcall sub_800DFAA4(int a1)
{
  int *v2; // $a1
  int v3; // $v0
  int v4; // $v1
  int v5; // $a2

  if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    v4 = -786432;
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      v4 = 786432;
      v3 = *(unsigned __int8 *)(a1 + 11);
    }
    v5 = 0x8000;
    *(_DWORD *)(a1 + 112) = v4;
    if ( v3 != 0 )
      v5 = -32768;
    *(_DWORD *)(a1 + 120) = v5;
    *(_WORD *)(a1 + 7) = 1;
    sub_80024104(a1, 269);
    sub_800BB2A4(a1, 27);
    v2 = (int *)off_800E6EEC;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 0;
    sub_80024104(a1, 268);
    sub_800BB2A4(a1, 5);
    v2 = (int *)off_800E6EE8;
  }
  return sub_800268BC(a1, (int)v2);
}

