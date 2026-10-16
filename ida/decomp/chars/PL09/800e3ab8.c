// sub_800E3AB8
int __fastcall sub_800E3AB8(_BYTE *a1)
{
  int result; // $v0

  result = 1;
  if ( a1[7] != 0 )
  {
    if ( a1[7] != 1 )
      return result;
  }
  else
  {
    a1[7] = 1;
    sub_800268BC((int)a1, off_800E72F8);
  }
  sub_80026A04((int)a1);
  result = 2;
  if ( (char)a1[77] == -1 )
  {
    a1[5] = 2;
    result = HIBYTE(dword_80066CC8[0]) + 1;
    ++HIBYTE(dword_80066CC8[0]);
  }
  return result;
}

