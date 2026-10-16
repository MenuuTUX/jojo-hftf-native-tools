// sub_80026630
int __fastcall sub_80026630(__int16 a1, __int16 a2, __int16 a3, __int16 a4)
{
  int v4; // $a3
  int v5; // $a2
  int v6; // $a0
  int v7; // $v0
  int v8; // $a0
  unsigned int v10; // $a0
  int v11; // $v0
  int v12; // $a3
  char v13; // $a0
  __int16 v14; // $a3

  v4 = a4 - a2;
  v5 = a3 - a1;
  if ( v4 != 0 )
  {
    v6 = (v4 >> 31) & 0x80;
    if ( v4 < 0 )
      v4 = -v4;
    if ( v5 != 0 )
    {
      v7 = (unsigned __int8)v6 >> 1;
      v8 = v7;
      if ( v5 < 0 )
      {
        v8 = v7 | 0x80;
        v5 = -v5;
      }
      if ( v5 == v4 )
        return *((unsigned __int8 *)&dword_8005A8CC + ((unsigned __int8)v8 >> 6));
      if ( v5 >= v4 )
      {
        v10 = (v8 | 0x100u) >> 1;
      }
      else
      {
        v10 = (unsigned __int8)v8 >> 1;
        v11 = v5;
        v5 = v4;
        v4 = v11;
      }
      v12 = v4 << 16;
      if ( v5 == -1 && v12 == 0x80000000 )
        _break(6u, 0);
      v13 = *((_BYTE *)&off_8005A8D0 + (((unsigned __int8)(v10 & 0xE0) >> 5) | (8 * (v10 & 0x1F))));
      v14 = (unsigned __int16)(v12 / v5) >> 11;
      if ( (v13 & 1) != 0 )
        LOBYTE(v6) = v13 - 1 - v14;
      else
        LOBYTE(v6) = v13 + v14;
    }
  }
  else
  {
    LOBYTE(v6) = -64;
    if ( v5 > 0 )
      LOBYTE(v6) = 64;
  }
  return (unsigned __int8)v6;
}

