// sub_800B66F0
int __fastcall sub_800B66F0(int a1, int a2)
{
  int v3; // $s0
  int *v4; // $s2
  char v5; // $v0
  int v6; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  v4 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  v5 = *(_BYTE *)(dword_800DAD08 + 1);
  *(_BYTE *)(v3 + 504) = v5;
  v6 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 504) = v5;
  *(_BYTE *)(a1 + 528) = 1;
  if ( v6 != 0 )
    sub_800C2CFC(a1);
  else
    sub_800B0174(a1);
  *((_WORD *)v4 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

