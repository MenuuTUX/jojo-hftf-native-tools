// sub_800E4E08
int __fastcall sub_800E4E08(_BYTE *a1)
{
  int v2; // $v1
  __int16 *v3; // $a1
  int result; // $v0
  int v5; // $v1

  if ( a1[7] == 0 )
  {
    v2 = (unsigned __int8)a1[519];
    ++a1[7];
    a1[356] = 2;
    if ( v2 != 0 )
    {
      if ( v2 == 1 )
      {
        sub_800BB2A4((int)a1, 68);
        v3 = (__int16 *)off_800ECBBC;
      }
      else
      {
        if ( v2 != 2 )
          return sub_800BB30C((int)a1);
        sub_800BB2A4((int)a1, 69);
        v3 = (__int16 *)off_800ECBC0;
      }
    }
    else
    {
      sub_800BB2A4((int)a1, 46);
      v3 = off_800ECBB0;
    }
    sub_800268BC((int)a1, (int)v3);
    return sub_800BB30C((int)a1);
  }
  if ( a1[7] != 1 )
    return sub_800E5EEC(a1);
  sub_80026A04((int)a1);
  v5 = (char)a1[77];
  if ( v5 == 2 )
  {
    sub_8002B450(5, 2);
    a1[77] = 0;
    sub_800E5FE8(a1, 4, 0);
    v5 = (char)a1[77];
  }
  result = -1;
  if ( v5 == -1 )
  {
    ++a1[7];
    return (int)sub_80024104((int)a1, 109);
  }
  return result;
}

