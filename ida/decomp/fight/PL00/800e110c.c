// sub_800E110C
int __fastcall sub_800E110C(_BYTE *a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int result; // $v0

  v2 = (unsigned __int8)a1[7];
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    v3 = sub_800B46A4((int)a1) != 0;
    result = -1;
    if ( !v3 )
    {
      if ( (char)a1[77] == -1 )
        return sub_800AF7EC((int)a1);
      else
        return sub_80026A04((int)a1);
    }
  }
  else
  {
    a1[7] = v4;
    a1[263] = 10;
    return sub_800268BC((int)a1, off_800E7FF8);
  }
  return result;
}

