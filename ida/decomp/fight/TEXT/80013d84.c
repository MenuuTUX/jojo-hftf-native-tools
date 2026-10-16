// sub_80013D84
int __fastcall sub_80013D84(_BYTE *a1)
{
  int result; // $v0
  bool v3; // dc
  char v4; // $v0
  char v5; // $v0

  result = sub_800154D4((int)a1);
  if ( result != 0 )
  {
    v3 = sub_80014978((int)a1) == 0;
    result = -2147024896;
    if ( !v3 )
    {
      v4 = a1[2];
      if ( byte_80077E91 != 0 )
      {
        a1[5] = 0;
        v5 = v4 + 3;
      }
      else
      {
        a1[5] = 0;
        v5 = v4 + 1;
      }
      a1[2] = v5;
      a1[21] = 0;
      byte_80077E91 = 0;
      return -2147024896;
    }
  }
  return result;
}

