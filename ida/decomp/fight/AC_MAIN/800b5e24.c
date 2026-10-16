// sub_800B5E24
int __fastcall sub_800B5E24(int a1, int a2)
{
  int v3; // $s0
  int v4; // $s3
  int *v5; // $s1
  int v6; // $v1
  __int16 v7; // $v0
  __int16 v8; // $a1

  v3 = *(_DWORD *)(a1 + 372);
  v4 = *(_DWORD *)(a1 + 376);
  v5 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  v6 = dword_800DAD08;
  v7 = *(unsigned __int8 *)(dword_800DAD08 + 1) << 8;
  *((_WORD *)v5 + 47) = v7;
  *((_WORD *)v5 + 47) = v7 + *(unsigned __int8 *)(v6 + 2);
  v8 = *((_WORD *)v5 + 47);
  *((_WORD *)v5 + 48) = *(_WORD *)(a1 + 106);
  if ( sub_800B5F24(a1, v8) )
  {
    *(_BYTE *)(v4 + 504) = 1;
    *(_BYTE *)(v3 + 504) = 1;
  }
  else
  {
    *(_BYTE *)(v4 + 504) = 0;
    *(_BYTE *)(v3 + 504) = 0;
  }
  *(_BYTE *)(a1 + 528) = 1;
  if ( *(_BYTE *)(v3 + 507) != 0 )
    sub_800C2530(v4);
  else
    sub_800AFDF8(v3);
  *((_WORD *)v5 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

