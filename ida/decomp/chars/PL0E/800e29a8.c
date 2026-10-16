// sub_800E29A8
int __fastcall sub_800E29A8(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0
  int v6; // $v1
  int v7; // $v0

  v2 = (unsigned __int8)a1[8];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    a1[8] = v4;
    return sub_800268BC((int)a1, off_800E6FAC);
  }
  v6 = (char)a1[77];
  if ( v6 == 1 )
  {
    a1[77] = 0;
    if ( (byte_80066C60 & 1) != 0 )
      sub_80024104((int)a1, 276);
    else
      sub_80024104((int)a1, 264);
  }
  else if ( v6 == -1 )
  {
    v7 = (unsigned __int8)a1[6];
    a1[7] = 0;
    a1[8] = 0;
    result = v7 + 1;
    a1[6] = result;
    return result;
  }
  return sub_80026A04((int)a1);
}

