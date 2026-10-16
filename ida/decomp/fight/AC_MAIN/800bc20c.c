// sub_800BC20C
int __fastcall sub_800BC20C(unsigned int a1)
{
  unsigned int v1; // $v1
  unsigned int v2; // $s3
  unsigned int v3; // $s2
  char *v4; // $s0
  int v5; // $v0
  char v6; // $a1
  char *v7; // $s0
  char v8; // $a1
  char v9; // $a1
  char v10; // $a1

  v1 = 99999999;
  if ( a1 <= 0x5F5E0FF )
    v1 = a1;
  v2 = v1;
  dword_800DAE50 = 0;
  v3 = 0x4000000;
  v4 = &byte_800CBA0F;
  v5 = v1 & 0x4000000;
  do
  {
    if ( v5 != 0 )
    {
      byte_800DAE58 = 0;
      v6 = *v4;
      v7 = v4 - 1;
      LOBYTE(dword_800DAE50) = sub_800BC19C(dword_800DAE50, v6);
      v8 = *v7--;
      BYTE1(dword_800DAE50) = sub_800BC19C(SBYTE1(dword_800DAE50), v8);
      v9 = *v7--;
      BYTE2(dword_800DAE50) = sub_800BC19C(SBYTE2(dword_800DAE50), v9);
      v10 = *v7;
      v4 = v7 - 1;
      HIBYTE(dword_800DAE50) = sub_800BC19C(SHIBYTE(dword_800DAE50), v10);
    }
    else
    {
      v4 -= 4;
    }
    v3 >>= 1;
    v5 = v2 & v3;
  }
  while ( v3 != 0 );
  return dword_800DAE50;
}

