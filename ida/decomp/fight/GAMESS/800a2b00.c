// sub_800A2B00
int __fastcall sub_800A2B00(int a1, int a2)
{
  int result; // $v0

  if ( *(_WORD *)(a1 + 4) != 0 )
  {
    result = sub_80027FF4();
    if ( result != 0 )
    {
      *(_BYTE *)(a2 + 20) = 0;
      *(_BYTE *)(a1 + 35) = 0;
      return sub_80029434();
    }
  }
  else
  {
    *(_WORD *)(a1 + 4) = 1;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

