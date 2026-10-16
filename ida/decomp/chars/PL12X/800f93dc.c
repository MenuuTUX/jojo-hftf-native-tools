// sub_800F93DC
int __fastcall sub_800F93DC(_BYTE *a1)
{
  int v3; // $v0

  if ( a1[8] == 0 )
  {
    a1[8] = 1;
    a1[543] = 0;
    return sub_800268BC((int)a1, (int)off_80103CF4[0]);
  }
  if ( a1[8] == 1 )
  {
    if ( (unsigned __int8)a1[77] == 128 )
    {
      ++a1[8];
      sub_80024104((int)a1, 298);
      v3 = sub_80025548(a1[310] + 2, 0, 1);
      if ( v3 != 0 )
      {
        *(_DWORD *)(v3 + 128) = a1;
        *(_BYTE *)(v3 + 4) = a1[519];
        a1[401] |= 1 << a1[519];
      }
    }
  }
  else if ( (char)a1[77] == -1 )
  {
    a1[543] = 1;
    return sub_800C1F38((int)a1);
  }
  return sub_80026A04((int)a1);
}

