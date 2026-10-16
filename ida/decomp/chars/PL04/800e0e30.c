// sub_800E0E30
int __fastcall sub_800E0E30(_BYTE *a1)
{
  int v2; // $v1
  int result; // $v0

  sub_80026A04((int)a1);
  v2 = (char)a1[77];
  if ( v2 == 1 )
    return sub_800E1F04(a1, (unsigned __int8)a1[520]);
  result = -1;
  if ( v2 >= 2 )
  {
    result = 2;
    if ( v2 == 2 )
    {
      if ( a1[519] == 2 )
        result = sub_800E1E88(a1, 104, 18, 0);
      else
        result = sub_800268BC((int)a1, off_800EAC20);
      a1[77] = 0;
    }
  }
  else if ( v2 == -1 )
  {
    return sub_800AF7EC((int)a1);
  }
  return result;
}

