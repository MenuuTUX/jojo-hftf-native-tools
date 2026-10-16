// sub_800B5F90
int __fastcall sub_800B5F90(int a1, int a2)
{
  int *v3; // $s1
  int v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $a1
  int v7; // $a1
  __int16 v8; // $a1
  __int16 v9; // $a1
  int v10; // $v1

  v3 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  sub_800B7260(a1, a2);
  v4 = dword_800DAD08;
  v5 = *(unsigned __int8 *)(dword_800DAD08 + 1) << 8;
  *((_WORD *)v3 + 47) = v5;
  v6 = *(unsigned __int8 *)(v4 + 2);
  *((_WORD *)v3 + 53) = 120;
  *((_WORD *)v3 + 47) = v5 + v6;
  sub_800B907C(a1);
  v7 = v3[17];
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    v8 = *(_WORD *)(v7 + 106);
    if ( v8 + *((__int16 *)v3 + 47) >= *(__int16 *)(a1 + 106) )
    {
      if ( sub_800B5F24(a1, v8 + *((_WORD *)v3 + 47)) )
      {
        *(_BYTE *)(a1 + 504) = 1;
        goto LABEL_10;
      }
      goto LABEL_7;
    }
    goto LABEL_9;
  }
  v9 = *(_WORD *)(v7 + 106);
  if ( v9 - *((__int16 *)v3 + 47) >= *(__int16 *)(a1 + 106) )
  {
LABEL_9:
    *(_BYTE *)(a1 + 504) = 0;
    goto LABEL_10;
  }
  if ( !sub_800B5F24(a1, v9 - *((_WORD *)v3 + 47)) )
  {
LABEL_7:
    *(_BYTE *)(a1 + 504) = 0;
    *((_WORD *)v3 + 47) = 0;
    goto LABEL_10;
  }
  *(_BYTE *)(a1 + 504) = 1;
LABEL_10:
  v10 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 528) = 1;
  if ( v10 != 0 )
    sub_800C2530(a1);
  else
    sub_800AFDF8(a1);
  *((_WORD *)v3 + 49) = *(unsigned __int8 *)(a1 + 506);
  return 1;
}

