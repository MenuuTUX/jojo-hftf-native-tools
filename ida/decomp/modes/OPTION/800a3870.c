// sub_800A3870
int sub_800A3870()
{
  __int16 v0; // $a2
  __int16 v1; // $a2
  __int16 v2; // $a2
  __int16 v3; // $a2
  __int16 v4; // $v1
  __int16 v5; // $a2
  __int16 v6; // $a2
  __int16 v7; // $v1
  __int16 v8; // $a2
  __int16 v9; // $a2
  __int16 v10; // $a2
  __int16 v11; // $a2
  __int16 v13; // [sp+10h] [-8h] BYREF
  __int16 v14; // [sp+12h] [-6h]
  __int16 v15; // [sp+14h] [-4h]
  char v16; // [sp+16h] [-2h]
  char v17; // [sp+17h] [-1h]

  v13 = 126;
  v14 = 210;
  v15 = 11;
  v17 = 0;
  v16 = 0;
  sub_80012538((int)&v13, (__int16 *)aGameOption);
  v0 = 4;
  v13 = 40;
  v14 = 168;
  v16 = 0;
  v17 = 0;
  if ( byte_800959EA == 0 )
    v0 = 3;
  v15 = v0;
  sub_800121F0((int)&v13, &dword_800A1850[149]);
  v13 = 40;
  v14 = 144;
  v1 = 4;
  if ( byte_800959EA == 1 )
    v1 = 3;
  v15 = v1;
  sub_800121F0((int)&v13, &dword_800A1850[152]);
  v13 = 40;
  v14 = 120;
  v2 = 4;
  if ( byte_800959EA == 2 )
    v2 = 3;
  v15 = v2;
  sub_800121F0((int)&v13, aRounds1p);
  v13 = 40;
  v14 = 96;
  v3 = 4;
  if ( byte_800959EA == 3 )
    v3 = 3;
  v15 = v3;
  sub_800121F0((int)&v13, aRoundsVs);
  v13 = 40;
  v14 = 72;
  v4 = 4;
  if ( byte_800959EA == 4 )
    v4 = 3;
  v15 = v4;
  sub_800121F0((int)&v13, byte_800A1AD0);
  v13 = 40;
  v14 = 48;
  v5 = 4;
  if ( byte_800959EA == 5 )
    v5 = 3;
  v15 = v5;
  sub_800121F0((int)&v13, &byte_800A1AD0[8]);
  v13 = 200;
  v14 = 168;
  v6 = 4;
  if ( byte_800959EA == 6 )
    v6 = 3;
  v15 = v6;
  sub_800121F0((int)&v13, &byte_800A1AD0[16]);
  v13 = 200;
  v14 = 144;
  v7 = 4;
  if ( byte_800959EA == 7 )
    v7 = 3;
  v15 = v7;
  sub_800121F0((int)&v13, &byte_800A1AD0[28]);
  v13 = 200;
  v14 = 120;
  v8 = 4;
  if ( byte_800959EA == 8 )
    v8 = 3;
  v15 = v8;
  sub_800121F0((int)&v13, &byte_800A1AD0[36]);
  v13 = 200;
  v14 = 96;
  v9 = 4;
  if ( byte_800959EA == 9 )
    v9 = 3;
  v15 = v9;
  sub_800121F0((int)&v13, &byte_800A1AD0[48]);
  v13 = 200;
  v14 = 72;
  v10 = 4;
  if ( byte_800959EA == 10 )
    v10 = 3;
  v15 = v10;
  sub_800121F0((int)&v13, &byte_800A1AD0[56]);
  v13 = 200;
  v14 = 48;
  v11 = 4;
  if ( byte_800959EA == 11 )
    v11 = 3;
  v15 = v11;
  sub_800121F0((int)&v13, aExit_0);
  v13 = 160;
  v14 = 168;
  v15 = 4;
  if ( loc_800A7FC8 != SLOBYTE(dword_8006CE40[4]) )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A7794 + SLOBYTE(dword_8006CE40[4])));
  v13 = 152;
  v14 = 144;
  v15 = 4;
  if ( *(&loc_800A7FC8 + 1) != SBYTE1(dword_8006CE40[4]) )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77B4 + SBYTE1(dword_8006CE40[4])));
  v13 = 160;
  v14 = 120;
  v15 = 4;
  if ( *(&loc_800A7FC8 + 2) != SBYTE2(dword_8006CE40[4]) )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77C8 + SBYTE2(dword_8006CE40[4])));
  v13 = 160;
  v14 = 96;
  v15 = 4;
  if ( *(&loc_800A7FC8 + 3) != SHIBYTE(dword_8006CE40[4]) )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77C8 + SHIBYTE(dword_8006CE40[4])));
  v13 = 160;
  v14 = 72;
  v15 = 4;
  if ( loc_800A7FCC != byte_8006CE54[1] )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77D4 + byte_8006CE54[1]));
  v13 = 120;
  v14 = 48;
  v15 = 4;
  if ( *(&loc_800A7FCC + 1) != byte_8006CE54[0] )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77E4 + byte_8006CE54[0]));
  v13 = 304;
  v14 = 168;
  v15 = 4;
  if ( *(&loc_800A7FCC + 2) != byte_8006CE56 )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)sub_800A77EC + byte_8006CE56));
  v13 = 280;
  v14 = 144;
  v15 = 4;
  if ( *(&loc_800A7FCC + 3) != byte_8006CE5A )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77F4 + byte_8006CE5A));
  v13 = 304;
  v14 = 120;
  v15 = 4;
  if ( loc_800A7FD0 != byte_8006CE58 )
    v15 = 7;
  sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77FC + byte_8006CE58));
  v13 = 304;
  v14 = 96;
  v15 = 4;
  if ( *(&loc_800A7FD0 + 1) != byte_8006CE59 )
    v15 = 7;
  return sub_800121F0((int)&v13, *((_BYTE **)&loc_800A77FC + byte_8006CE59));
}

