// sub_800A1DD8
int __fastcall sub_800A1DD8(unsigned __int16 *a1, _BYTE *a2)
{
  int v2; // $v1
  int result; // $v0
  int v6; // $v0

  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      sub_800A2094(dword_8006CE30, a2, 0);
      result = sub_80027FF4();
      if ( result != 0 )
      {
        ++a2[6];
        a1[3] = 0;
        a1[2] = 0;
        a1[1] = 0;
        sub_8002D138();
        sub_80024E14();
        return sub_80025548(0, 32, 3);
      }
    }
    else
    {
      sub_800A3830(-2147024896);
      return sub_800A1EFC(dword_8006CE30);
    }
  }
  else
  {
    sub_800A2094(dword_8006CE30, a2, 1);
    result = word_8006CEBE & 0x10 | word_8006CECE & 0x10;
    if ( (((unsigned __int16)word_8006CEBE | (unsigned __int16)word_8006CECE) & 0x840) != 0 )
    {
      sub_8002438C(263);
      if ( *a2 != 5 )
      {
        a2[6] = 1;
        byte_8006D1E0 = 0;
        a2[8] = 20;
        return 20;
      }
    }
    else
    {
      if ( result == 0 )
        return result;
      sub_8002438C(264);
    }
    v6 = *a1;
    a1[1] = 0;
    result = v6 + 1;
    *a1 = result;
  }
  return result;
}

