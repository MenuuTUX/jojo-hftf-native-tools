// sub_800B6C78
int __fastcall sub_800B6C78(int a1, int a2)
{
  int v3; // $s0
  int *v4; // $s1
  unsigned __int8 *v5; // $a0
  __int16 v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  v4 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *((_BYTE *)v4 + 83) = 0;
  *((_BYTE *)v4 + 82) = 0;
  sub_800B7260(a1, a2);
  *(_BYTE *)(a1 + 504) = *(_BYTE *)(dword_800DAD08 + 1);
  v5 = (unsigned __int8 *)dword_800DAD08;
  v6 = *(unsigned __int8 *)(dword_800DAD08 + 2) << 8;
  *((_WORD *)v4 + 55) = v6;
  *((_WORD *)v4 + 55) = v6 + v5[3];
  v7 = v5[4] << 8;
  *((_WORD *)v4 + 56) = v7;
  *((_WORD *)v4 + 56) = v7 + v5[5];
  *(_BYTE *)(v3 + 504) = *(_BYTE *)(a1 + 504);
  sub_800B907C(a1);
  v8 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 528) = 1;
  if ( v8 != 0 )
    sub_800C2CFC(a1);
  else
    sub_800B0174(a1);
  *((_WORD *)v4 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

