// sub_800B6988
int __fastcall sub_800B6988(_BYTE *a1, int a2)
{
  int *v3; // $s1
  bool v4; // dc
  int result; // $v0
  int v6; // $v0

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  *((_BYTE *)v3 + 83) = 0;
  *((_BYTE *)v3 + 82) = 0;
  sub_800B7260((int)a1, a2);
  *((_BYTE *)v3 + 131) = 1;
  v4 = sub_800B1698((int)a1) == 0;
  result = 0;
  if ( !v4 )
  {
    v6 = (unsigned __int8)a1[507];
    a1[528] = 1;
    if ( v6 != 0 )
      sub_800C4778((int)a1);
    else
      sub_800B1E38((int)a1);
    *((_WORD *)v3 + 49) = (unsigned __int8)a1[506];
    return 1;
  }
  return result;
}

