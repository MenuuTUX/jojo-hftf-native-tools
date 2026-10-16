// sub_8001F020
// write access to const memory has been detected, the output may be wrong!
BOOL __fastcall sub_8001F020(unsigned __int16 a1, unsigned __int16 a2, _WORD *a3)
{
  unsigned __int16 v3; // $t1
  BOOL result; // $v0
  int v5; // $a0
  _DWORD *v6; // $v1
  __int16 v7; // $a3

  v3 = a1;
  word_80081BC8 = a2;
  dword_80089F48 = (int)a3;
  result = a1 < 0x200u;
  if ( a1 >= 0x200u )
    v3 = a1 - 192;
  v5 = 0;
  if ( a2 != 0 )
  {
    v6 = a3 + 4;
    do
    {
      v7 = v3 + v5;
      *((_BYTE *)v6 - 5) = 0x80;
      *((_BYTE *)v6 - 6) = 0;
      *(v6 - 1) = 0;
      if ( v3 + v5 >= 512 )
        v7 = v3 + v5 + 192;
      *a3 = v7;
      *v6 = 0;
      v6 += 3;
      result = ++v5 < a2;
      a3 += 6;
    }
    while ( v5 < a2 );
  }
  return result;
}

