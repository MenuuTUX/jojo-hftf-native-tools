// __adddf3
__int64 __fastcall _adddf3(__int64 a1, __int64 a2)
{
  unsigned int v2; // $s7
  __int64 v3; // $s2
  int v4; // $s1
  int v6; // $s4
  int v7; // $s6
  unsigned int v8; // $v1
  unsigned int v9; // $v1
  int v10; // $v0
  int v11; // [sp+10h] [-28h]
  __int64 v12; // [sp+18h] [-20h] BYREF
  unsigned int v13; // [sp+20h] [-18h] BYREF
  int v14; // [sp+24h] [-14h]
  unsigned int v15; // [sp+28h] [-10h]
  int v16; // [sp+2Ch] [-Ch]
  __int64 v17; // [sp+30h] [-8h]

  v17 = 0;
  v2 = 0;
  v3 = a1;
  v4 = HIDWORD(a2);
  if ( (a1 & 0x7FFFFFFF00000000LL) == 0 && (_DWORD)a1 == 0 )
    return a2;
  if ( (a2 & 0x7FFFFFFF00000000LL) != 0 || (_DWORD)a2 != 0 )
  {
    v6 = (SHIDWORD(a1) >> 20) & 0x7FF;
    v7 = (SHIDWORD(a2) >> 20) & 0x7FF;
    if ( v7 + 54 >= v6 )
    {
      if ( v6 + 54 < v7 )
        return a2;
      HIDWORD(v12) = HIDWORD(a1) & 0xFFFFF | 0x100000;
      LODWORD(v12) = a1;
      v14 = HIDWORD(a2) & 0xFFFFF | 0x100000;
      v13 = a2;
      if ( a1 < 0 )
        mainasu(&v12, a1, HIDWORD(a1) & 0xFFFFF | 0x100000);
      if ( v4 < 0 )
        mainasu(&v13, v13, v14);
      dbl_shift((unsigned int *)&v12, 0, v12, SHIDWORD(v12), 9);
      dbl_shift(&v13, 0, v13, v14, 9);
      if ( v7 >= v6 )
      {
        v11 = v7 - v6;
        v6 = v7;
        dbl_shift((unsigned int *)&v12, 1, v12, SHIDWORD(v12), v11);
      }
      else
      {
        dbl_shift(&v13, 1, v13, v14, v6 - v7);
      }
      add_mant_d((int *)&v12, v12, SHIDWORD(v12), v13, v14);
      if ( v12 < 0 )
      {
        v2 = 0x80000000;
        mainasu(&v12, v12, SHIDWORD(v12));
      }
      else if ( v12 == 0 )
      {
        return v17;
      }
      for ( ; (v12 & 0xE000000000000000LL) == 0; --v6 )
        dbl_shift((unsigned int *)&v12, 0, v12, SHIDWORD(v12), 1);
      if ( (v12 & 0x4000000000000000LL) != 0 )
      {
        ++v6;
        dbl_shift((unsigned int *)&v12, 1, v12, SHIDWORD(v12), 1);
      }
      v8 = 255;
      v16 = 0;
      if ( (v12 & 0x200) != 0 )
        v8 = 256;
      v15 = v8;
      add_mant_d((int *)&v12, v12, SHIDWORD(v12), v8, 0);
      if ( (v12 & 0x4000000000000000LL) != 0 )
      {
        ++v6;
        dbl_shift((unsigned int *)&v12, 1, v12, SHIDWORD(v12), 1);
      }
      dbl_shift((unsigned int *)&v12, 1, v12, SHIDWORD(v12), 9);
      v9 = HIDWORD(v12) & 0xFFEFFFFF;
      HIDWORD(v12) &= ~0x100000u;
      if ( v6 < 2047 )
      {
        HIDWORD(v3) = v2 | (v6 << 20) | v9;
        LODWORD(v3) = v12;
      }
      else
      {
        err_math(34, 11);
        v10 = 2146435072;
        if ( v2 != 0 )
          v10 = -1048576;
        HIDWORD(v3) = v10;
        LODWORD(v3) = 0;
      }
    }
  }
  return v3;
}

