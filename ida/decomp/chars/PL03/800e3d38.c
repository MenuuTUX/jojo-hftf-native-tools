// sub_800E3D38
int __fastcall sub_800E3D38(_BYTE *a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0

  sub_80026A04((int)a1);
  v2 = (char)a1[77];
  a1[184] = 0;
  if ( v2 == 1 )
  {
    v4 = a1[8];
    a1[77] = 0;
    a1[8] = v4 + 1;
    return sub_800C7194((int)a1, 1u, 48);
  }
  else
  {
    result = 128;
    if ( v2 == 2 )
      a1[184] = 0x80;
  }
  return result;
}

