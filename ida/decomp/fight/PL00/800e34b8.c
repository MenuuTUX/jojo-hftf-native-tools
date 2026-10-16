// sub_800E34B8
int __fastcall sub_800E34B8(unsigned __int8 *a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  unsigned __int8 v4; // $a0
  int v5; // $v0
  bool v6; // dc

  v2 = a1[7];
  result = v2 < 2;
  if ( v2 == 1 )
  {
    if ( a1[77] == 128 )
    {
      v4 = a1[310];
      a1[7] = 2;
      v5 = sub_80025548(v4 + 4, 0, 1);
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 128) = a1;
      sub_80024104((int)a1, 291);
    }
    return sub_80026A04((int)a1);
  }
  if ( a1[7] < 2u )
  {
    if ( a1[7] == 0 )
    {
      a1[7] = 1;
      sub_800E5CD0((int)a1);
      sub_800BB2A4((int)a1, 28);
      sub_800BB30C((int)a1);
      return sub_800268BC((int)a1, off_800EBC78);
    }
    return result;
  }
  result = 2;
  if ( v2 == 2 )
  {
    v6 = sub_800B46A4((int)a1) != 0;
    result = -1;
    if ( !v6 )
    {
      if ( (char)a1[77] == -1 )
        return sub_800C1F38((int)a1);
      return sub_80026A04((int)a1);
    }
  }
  return result;
}

