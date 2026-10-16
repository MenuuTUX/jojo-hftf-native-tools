// sub_800B653C
int __fastcall sub_800B653C(_BYTE *a1, int a2)
{
  int *v3; // $s1
  int v4; // $v1

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  sub_800B7260((int)a1, a2);
  v4 = (unsigned __int8)a1[507];
  a1[528] = 1;
  if ( v4 != 0 )
    sub_800C2A3C((int)a1);
  else
    sub_800B10C0((int)a1);
  *((_WORD *)v3 + 49) = (unsigned __int8)a1[506];
  return 1;
}

