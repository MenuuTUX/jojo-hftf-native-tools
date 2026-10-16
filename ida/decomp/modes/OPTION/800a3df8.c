// sub_800A3DF8
int sub_800A3DF8()
{
  int *v0; // $s7
  int *v1; // $fp
  int v2; // $s6
  int v3; // $v0
  bool v4; // dc
  int v5; // $v0
  int v6; // $v0
  int *v7; // $a1
  int *v8; // $a1
  __int16 v10; // [sp+10h] [-10h] BYREF
  __int16 v11; // [sp+12h] [-Eh]
  __int16 v12; // [sp+14h] [-Ch]
  char v13; // [sp+16h] [-Ah]
  char v14; // [sp+17h] [-9h]
  __int16 v15[4]; // [sp+18h] [-8h] BYREF

  v0 = dword_8006CE30;
  v1 = dword_8006CE40;
  v10 = 132;
  v11 = 210;
  v12 = 11;
  v13 = 0;
  v14 = 0;
  sub_80012538((int)&v10, (__int16 *)aKeyConfig_1);
  v10 = 16;
  v11 = 184;
  v12 = 4;
  v13 = 0;
  v14 = 0;
  sub_800121F0((int)&v10, a1p_0);
  v10 = 336;
  sub_800121F0((int)&v10, a2p_0);
  v11 = 154;
  v12 = 2;
  v13 = 10;
  v10 = 40;
  v14 = 0;
  v15[0] = -8048;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v2 = 0;
  v11 = 138;
  v10 = 40;
  v12 = 5;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v11 = 186;
  v10 = 40;
  v12 = 1;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v10 = 40;
  v11 = 170;
  v12 = 4;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v11 = 122;
  v10 = 40;
  v12 = 9;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v10 = 52;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 212;
  sub_80012538((int)&v10, v15);
  v10 = 40;
  v11 = 106;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v10 = 52;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 212;
  sub_80012538((int)&v10, v15);
  v11 = 90;
  v10 = 40;
  v15[0] = -3968;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v10 = 52;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 212;
  sub_80012538((int)&v10, v15);
  v10 = 40;
  v11 = 74;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 200;
  sub_80012538((int)&v10, v15);
  v10 = 52;
  v15[0] += 12;
  sub_80012538((int)&v10, v15);
  v10 = 212;
  sub_80012538((int)&v10, v15);
  v10 = 40;
  v11 = 56;
  v12 = 4;
  v13 = 0;
  v14 = 0;
  sub_800121F0((int)&v10, aVibrate_2);
  v10 = 200;
  sub_800121F0((int)&v10, aVibrate_2);
  v10 = 40;
  v11 = 40;
  sub_800121F0((int)&v10, &byte_800A1AD0[56]);
  v10 = 200;
  sub_800121F0((int)&v10, &byte_800A1AD0[56]);
  v10 = 40;
  v11 = 24;
  sub_800121F0((int)&v10, aExit_0);
  v10 = 200;
  sub_800121F0((int)&v10, aExit_0);
  v10 = 78;
  v11 = 180;
  v13 = 0;
  v14 = 0;
  do
  {
    v12 = 4;
    v3 = *(unsigned __int16 *)v0;
    v4 = *((unsigned __int8 *)dword_800959D0 + v2) == v3;
    v5 = 4 * v3;
    if ( !v4 )
    {
      v12 = 7;
      v5 = 4 * *(unsigned __int16 *)v0;
    }
    sub_80012048((int)&v10, *(_BYTE **)((char *)sub_800A79FC + v5));
    v10 = 238;
    v12 = 4;
    v6 = *(unsigned __int16 *)v1;
    v0 = (int *)((char *)v0 + 2);
    if ( *((unsigned __int8 *)&dword_800959D0[2] + v2 + 2) != v6 )
    {
      v12 = 7;
      v6 = *(unsigned __int16 *)v1;
    }
    v1 = (int *)((char *)v1 + 2);
    ++v2;
    sub_80012048((int)&v10, *((_BYTE **)sub_800A79FC + v6));
    v10 = 78;
    v11 -= 16;
  }
  while ( v2 != 8 );
  v10 = 128;
  v11 = 52;
  v12 = 4;
  if ( (byte_8006CE57 & 1) != 0 )
  {
    if ( byte_800959D8 == 0 )
      v12 = 7;
    v7 = &dword_800A1850[16];
  }
  else
  {
    if ( byte_800959D8 != 0 )
      v12 = 7;
    v7 = (int *)aOn_3;
  }
  sub_80012048((int)&v10, v7);
  v10 = 288;
  v12 = 4;
  if ( (byte_8006CE57 & 2) != 0 )
  {
    if ( byte_800959E2 == 0 )
      v12 = 7;
    v8 = &dword_800A1850[16];
  }
  else
  {
    if ( byte_800959E2 != 0 )
      v12 = 7;
    v8 = (int *)aOn_3;
  }
  return sub_80012048((int)&v10, v8);
}

