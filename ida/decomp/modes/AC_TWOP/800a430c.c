// sub_800A430C
int __fastcall sub_800A430C(_WORD *a1)
{
  int *v2; // $a3
  int result; // $v0
  char *v4; // $a0
  __int16 v5; // $v0
  int v6; // $v1

  v2 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CAF];
  result = 912 * ((unsigned __int8)byte_80066CAF ^ 1);
  v4 = (char *)dword_800CDD50 + result;
  if ( byte_80066CA5[2] != 0 )
  {
    if ( BYTE2(dword_80066CA8) != 0 )
    {
      v5 = a1[4];
      a1[5] = 0;
      a1[4] = v5 + 1;
      result = 60;
      if ( v4[344] != 0 )
      {
        a1[6] = 60;
      }
      else
      {
        a1[6] = 10;
        return 10;
      }
    }
    else
    {
      a1[4] = 3;
      a1[6] = 10;
      result = 90;
      if ( *((_WORD *)v2 + 181) == 144 )
      {
        a1[6] = 90;
        v6 = sub_80025548(8u, 26, 3);
        result = 1;
        if ( v6 != 0 )
          *(_BYTE *)(v6 + 4) = 1;
      }
    }
  }
  return result;
}

