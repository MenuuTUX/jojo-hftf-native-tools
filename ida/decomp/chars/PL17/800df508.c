// sub_800DF508
int __fastcall sub_800DF508(int a1)
{
  int *v2; // $a1
  int v3; // $v0
  int v4; // $v1
  int v5; // $a2

  if ( *(_BYTE *)(a1 + 508) != 0 )
  {
    sub_80024104(a1, 274);
    v3 = *(unsigned __int8 *)(a1 + 11);
    v4 = 0x100000;
    if ( *(_BYTE *)(a1 + 11) == 0 )
    {
      v4 = -1048576;
      v3 = *(unsigned __int8 *)(a1 + 11);
    }
    v5 = -65536;
    *(_DWORD *)(a1 + 112) = v4;
    if ( v3 == 0 )
      v5 = 0x10000;
    *(_DWORD *)(a1 + 120) = v5;
    sub_80024104(a1, 276);
    sub_800BB2A4(a1, 6);
    v2 = (int *)off_800E7740;
  }
  else if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 )
  {
    *(_BYTE *)(a1 + 397) = 2;
    sub_800BB2A4(a1, 26);
    sub_800BB30C(a1);
    v2 = (int *)off_800E772C;
  }
  else
  {
    sub_80024104(a1, 273);
    sub_800BB2A4(a1, 2);
    sub_800BB30C(a1);
    v2 = (int *)off_800E7728;
  }
  return sub_800268BC(a1, (int)v2);
}

