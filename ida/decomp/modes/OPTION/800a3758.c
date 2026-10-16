// sub_800A3758
int __fastcall sub_800A3758(int a1, _BYTE *a2)
{
  bool v3; // dc
  int result; // $v0

  v3 = sub_80027FF4() == 0;
  result = -2147024896;
  if ( !v3 )
  {
    byte_8006D1E0 = 0;
    dword_80066C48 = 0x10000;
    sub_80025B98();
    a2[5] = 0;
    a2[4] = 0;
    a2[3] = 0;
    a2[1] = 0;
    a2[6] = 0;
    byte_800959C8 = 0;
    return sub_8002DC30();
  }
  return result;
}

