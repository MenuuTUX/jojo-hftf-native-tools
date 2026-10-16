// sub_800B6BB4
int __fastcall sub_800B6BB4(int a1, int a2)
{
  int *v3; // $s1
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  v4 = dword_800DAD08;
  v5 = *(unsigned __int8 *)(dword_800DAD08 + 1) << 8;
  *((_WORD *)v3 + 47) = v5;
  *((_WORD *)v3 + 47) = v5 + *(unsigned __int8 *)(v4 + 2);
  *((_WORD *)v3 + 48) = *(_WORD *)(a1 + 106);
  v6 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 504) = 0;
  *(_BYTE *)(a1 + 528) = 1;
  if ( v6 != 0 )
    sub_800C2530(a1);
  else
    sub_800AFDF8(a1);
  *((_WORD *)v3 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

