// sub_80014388
int __fastcall sub_80014388(_BYTE *a1)
{
  int result; // $v0
  char v3; // $v0

  result = sub_800154D4((int)a1);
  if ( result != 0 )
  {
    result = sub_80014978((int)a1);
    if ( result != 0 )
    {
      v3 = a1[2];
      a1[5] = 0;
      a1[21] = 0;
      a1[2] = v3 + 1;
      byte_80077E91 = 0;
      return -2147024896;
    }
  }
  return result;
}

