// sub_800BC698
unsigned int __fastcall sub_800BC698(int a1, unsigned int a2)
{
  unsigned int result; // $v0
  int v4; // $s0
  char *v5; // $s0
  char v6; // $v0
  char v7; // $a0
  char v8; // $v0
  char v9; // $a0
  char v10; // $v0
  char v11; // $a0
  char *v12; // $v0
  char *v13; // $v1

  if ( (unsigned __int8)byte_8006D2D0[4 * *(char *)(a1 + 310) + 40] != 153 || (result = 1, a2 != 1) )
  {
    dword_800DAE54 = sub_800BC20C(a2);
    v4 = *(char *)(a1 + 310);
    byte_800DAE58 = 0;
    v5 = &byte_8006D2D0[4 * v4 + 40];
    v6 = sub_800BC19C(*v5, dword_800DAE54);
    v7 = v5[1];
    *v5 = v6;
    v8 = sub_800BC19C(v7, SBYTE1(dword_800DAE54));
    v9 = v5[2];
    v5[1] = v8;
    v10 = sub_800BC19C(v9, SBYTE2(dword_800DAE54));
    v11 = v5[3];
    v5[2] = v10;
    v5[3] = sub_800BC19C(v11, SHIBYTE(dword_800DAE54));
    result = byte_800DAE58;
    if ( byte_800DAE58 != 0 )
    {
      v12 = &byte_8006D2D0[4 * *(char *)(a1 + 310)];
      *((_DWORD *)v12 + 10) = (unsigned __int8)v12[40];
      v13 = &byte_8006D2D0[4 * *(char *)(a1 + 310)];
      result = *((_DWORD *)v13 + 10) | 0x99999900;
      *((_DWORD *)v13 + 10) = result;
    }
  }
  return result;
}

