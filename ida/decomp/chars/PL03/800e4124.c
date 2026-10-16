// sub_800E4124
int __fastcall sub_800E4124(_BYTE *a1)
{
  unsigned int v2; // $v1
  int result; // $v0

  v2 = (unsigned __int8)a1[8];
  result = v2 < 2;
  if ( v2 == 1 )
    return sub_800E3D38(a1);
  if ( (unsigned __int8)a1[8] >= 2u )
  {
    result = 3;
    if ( v2 == 2 )
    {
      return sub_800E3DA0((int)a1);
    }
    else if ( v2 == 3 )
    {
      sub_80026A04((int)a1);
      sub_800BB648(a1);
      result = -1;
      if ( (char)a1[77] == -1 )
        return sub_800C1F38((int)a1);
    }
  }
  else if ( a1[8] == 0 )
  {
    sub_800268BC((int)a1, *((_DWORD *)&off_800ED5D8 + (unsigned __int8)a1[519] + 15));
    sub_800BB2A4((int)a1, 45);
    sub_800BB30C((int)a1);
    return (int)sub_800E3C84((int)a1);
  }
  return result;
}

