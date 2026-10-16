// sub_800E20F0
int __fastcall sub_800E20F0(_BYTE *a1)
{
  int v2; // $v1

  v2 = (unsigned __int8)a1[7];
  a1[508] = 1;
  if ( v2 != 0 )
  {
    if ( (char)a1[77] == -1 )
      return sub_800AF7EC((int)a1);
    else
      return sub_80026A04((int)a1);
  }
  else
  {
    a1[7] = 1;
    sub_80024104((int)a1, 277);
    return sub_800268BC((int)a1, (int)off_800E8E64);
  }
}

