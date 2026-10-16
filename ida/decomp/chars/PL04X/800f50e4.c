// sub_800F50E4
int __fastcall sub_800F50E4(int a1)
{
  int v2; // $v1
  char v3; // $a1
  int *v4; // $a1
  char v5; // $a1

  *(_DWORD *)(a1 + 116) = 163840;
  *(_DWORD *)(a1 + 124) = -18432;
  if ( byte_80066CC4 == 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 524);
    if ( v2 == 49152 || v2 == 24576 )
      goto LABEL_6;
LABEL_7:
    v5 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 396) = 0;
    sub_800BB2A4(a1, v5 + 14);
    v4 = (int *)off_801003FC;
    goto LABEL_8;
  }
  if ( (*(_WORD *)(a1 + 472) & 0x4000) == 0 )
    goto LABEL_7;
LABEL_6:
  v3 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 396) = 1;
  sub_800BB2A4(a1, v3 + 17);
  v4 = (int *)off_80100400;
LABEL_8:
  sub_800268BC(a1, (int)v4);
  return sub_800BB30C(a1);
}

