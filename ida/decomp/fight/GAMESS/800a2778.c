// sub_800A2778
int __fastcall sub_800A2778(_WORD *a1, int a2)
{
  int v3; // $v1
  int result; // $v0

  v3 = (unsigned __int16)a1[2];
  if ( v3 == 2 )
  {
    a1[2] = 3;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  else
  {
    result = 3;
    if ( (unsigned __int16)a1[2] >= 3u && v3 == 3 )
    {
      result = sub_80027FF4();
      if ( result != 0 )
      {
        if ( a1[3] != 0 )
        {
          *(_BYTE *)(a2 + 34) = 1;
          result = 5;
        }
        else
        {
          result = 9;
          *(_BYTE *)(a2 + 20) = 2;
        }
        *a1 = result;
        a1[3] = 0;
        a1[2] = 0;
        a1[1] = 0;
      }
    }
  }
  return result;
}

