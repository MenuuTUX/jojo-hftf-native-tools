// sub_800E0034
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E0034(unsigned __int8 a1)
{
  __int16 v1; // $s1
  int v2; // $v0
  int v3; // $a0
  int *v4; // $s0
  _BYTE *v5; // $a1
  int v6; // $v1
  __int16 v7; // $a1
  char *v8; // $a3
  int v9; // $t2
  char *v10; // $v1
  char v11; // $v0
  __int16 v13; // [sp+10h] [-10h] BYREF
  __int16 v14; // [sp+12h] [-Eh]
  __int16 v15; // [sp+14h] [-Ch]
  char v16; // [sp+16h] [-Ah]
  char v17; // [sp+17h] [-9h]

  v1 = *((_WORD *)&loc_800E1B2C + a1);
  v2 = 325 * a1;
  v16 = 0;
  v17 = 0;
  v3 = LOBYTE(dword_800782B8[v2 + 4]);
  v4 = &dword_800782D0[v2];
  if ( LOBYTE(dword_800782B8[v2 + 4]) != 0 )
  {
    v5 = (char *)dword_800782D0 + (_DWORD)&loc_800E1B34 + 2146566144;
    loc_800E1B34 = 110;
    *v5 = 0;
    v13 = 86;
    v14 = v1;
    v15 = 22;
    sub_800123A4(v3, v5);
    if ( (unsigned __int16)((*((unsigned __int8 *)v4 + 22) + 1) / 10) != 0 )
      v6 = (*((unsigned __int8 *)v4 + 22) + 1) / 10 + 48;
    else
      LOBYTE(v6) = 32;
    loc_800E1B18 = v6;
    *(&loc_800E1B18 + 1) = *((_BYTE *)v4 + 22) + 49 - 10 * ((*((unsigned __int8 *)v4 + 22) + 1) / 10);
    v13 = 152;
    v14 = v1;
    v15 = 5;
    sub_800121F0((int)&v13, &loc_800E0000);
    do
    {
      if ( *(&loc_800E1B28 + 1) == 0 )
        _break(7u, 0);
      if ( v9 != 0 )
      {
        v11 = v7 + 48;
        *v8++ = v7 + 48;
      }
      else
      {
        v10 = v8++;
        if ( v7 != 0 )
          v11 = v7 + 48;
        else
          v11 = 32;
        *v10 = v11;
      }
    }
    while ( (v11 & 0x80) == 0 );
    *v8 = 0;
    v13 = 272;
    v14 = v1;
    v15 = 5;
    sub_800121F0(*(&loc_800E1B28 + 1), &loc_800E1B1C);
    v14 = v1;
    v15 = 104;
    v16 = 0;
    v17 = 0;
    return 104;
  }
  else
  {
    v13 = 104;
    v14 = v1;
    v15 = 13;
    v16 = 0;
    return sub_80012538((int)&v13, (__int16 *)&jpt_800E33F0[2]);
  }
}

