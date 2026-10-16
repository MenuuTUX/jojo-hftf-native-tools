// sub_800CA94C
BOOL sub_800CA94C()
{
  int v0; // $s0
  int v1; // $v0
  int v2; // $s0
  int v3; // $s2
  int v4; // $a0
  int v5; // $v1
  char *v6; // $v1
  char *v7; // $v0
  char v8; // $a1
  BOOL result; // $v0

  v0 = 0;
  v1 = 0;
  do
  {
    *((_BYTE *)dword_800DAEA0 + v1) = v0++;
    v1 = (unsigned __int16)v0;
  }
  while ( (unsigned __int16)v0 < 0xAu );
  v2 = 0;
  do
  {
    v3 = (sub_80025BF8() + (unsigned __int8)byte_80066C61) % 10;
    v4 = (sub_80025BF8() + (unsigned __int8)byte_80066C61) % 10;
    v5 = (unsigned __int8)v3;
    if ( (unsigned __int8)v3 == (unsigned __int8)v4 )
    {
      LOBYTE(v4) = v3 + 1;
      if ( (unsigned int)(unsigned __int8)v3 + 1 >= 0xA )
      {
        LOBYTE(v4) = 0;
        v5 = (unsigned __int8)v3;
      }
    }
    v6 = (char *)dword_800DAEA0 + v5;
    v7 = (char *)dword_800DAEA0 + (unsigned __int8)v4;
    v8 = *v6;
    ++v2;
    *v6 = *v7;
    *v7 = v8;
    result = (unsigned __int16)v2 < 0x40u;
  }
  while ( (unsigned __int16)v2 < 0x40u );
  return result;
}

