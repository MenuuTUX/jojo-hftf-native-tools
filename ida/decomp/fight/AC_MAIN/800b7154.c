// sub_800B7154
int __fastcall sub_800B7154(_BYTE *a1, int a2)
{
  int *v3; // $s1
  int v4; // $v1

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  sub_800B7260((int)a1, a2);
  *((_WORD *)v3 + 47) = *(char *)(dword_800DAD08 + 1);
  a1[504] = 0;
  sub_800B907C((int)a1);
  *((_BYTE *)v3 + 82) = 0;
  *((_BYTE *)v3 + 83) = 0;
  *((_WORD *)v3 + 53) = 90;
  v4 = (unsigned __int8)a1[507];
  a1[528] = 1;
  if ( v4 != 0 )
    sub_800C2530((int)a1);
  else
    sub_800AFDF8((int)a1);
  *((_WORD *)v3 + 49) = (unsigned __int8)a1[506];
  return 1;
}

