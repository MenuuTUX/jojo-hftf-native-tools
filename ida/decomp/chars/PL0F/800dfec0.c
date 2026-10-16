// sub_800DFEC0
int __fastcall sub_800DFEC0(int a1)
{
  int v2; // $v1
  char v3; // $a1
  int *v4; // $a1
  char v5; // $a1

  v2 = *(unsigned __int16 *)(a1 + 524);
  *(_DWORD *)(a1 + 116) = 163840;
  *(_DWORD *)(a1 + 124) = -18432;
  if ( v2 == 49152 || v2 == 24576 )
  {
    v3 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 396) = 1;
    sub_800BB2A4(a1, v3 + 17);
    v4 = (int *)off_800E8BDC;
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 396) = 0;
    sub_800BB2A4(a1, v5 + 14);
    v4 = (int *)off_800E8BB0;
  }
  sub_800268BC(a1, (int)v4);
  return sub_800BB30C(a1);
}

