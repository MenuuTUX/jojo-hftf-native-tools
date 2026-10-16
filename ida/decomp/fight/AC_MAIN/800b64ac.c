// sub_800B64AC
int __fastcall sub_800B64AC(_BYTE *a1, int a2)
{
  int *v3; // $s1
  int result; // $v0

  v3 = &dword_800DAD10[40 * (char)a1[310]];
  sub_800B7260((int)a1, a2);
  result = 0;
  if ( a1[507] == 0 )
  {
    if ( byte_80066CA5[2] != 0 )
    {
      a1[528] = 1;
      sub_800B146C((int)a1);
      *((_WORD *)v3 + 49) = (unsigned __int8)a1[506];
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

