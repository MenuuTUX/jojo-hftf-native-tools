// sub_800E4A18
int __fastcall sub_800E4A18(_BYTE *a1)
{
  char v2; // $v0
  int result; // $v0
  char v4; // $v0

  v2 = a1[404] - 1;
  a1[404] = v2;
  if ( v2 != 0 )
  {
    sub_80026A04((int)a1);
    result = (char)a1[77];
    if ( a1[77] != 0 )
    {
      v4 = a1[400];
      a1[77] = 0;
      a1[400] = ++v4;
      return sub_800BB2A4((int)a1, v4 & 1 | 0x44);
    }
  }
  else
  {
    ++a1[7];
    sub_800268BC((int)a1, (int)off_800EAFD8);
    return (int)sub_80024104((int)a1, 310);
  }
  return result;
}

