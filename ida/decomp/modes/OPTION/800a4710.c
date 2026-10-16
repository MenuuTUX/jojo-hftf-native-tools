// sub_800A4710
int sub_800A4710()
{
  _BYTE *v0; // $v0
  _BYTE *v1; // $v0
  _BYTE *v2; // $v0
  __int16 v3; // $v0
  __int16 v5; // [sp+10h] [-8h] BYREF
  __int16 v6; // [sp+12h] [-6h]
  __int16 v7; // [sp+14h] [-4h]
  char v8; // [sp+16h] [-2h]
  char v9; // [sp+17h] [-1h]

  v5 = 192;
  v8 = 4;
  v6 = 16;
  v7 = 9;
  v9 = 1;
  v0 = (_BYTE *)sub_80025C38((unsigned __int16)word_80066746);
  sub_800121F0((int)&v5, v0);
  v5 = 232;
  v6 = 16;
  v7 = 9;
  v8 = 2;
  v9 = 0;
  v1 = (_BYTE *)sub_80025C38((unsigned __int8)byte_80066744);
  sub_800121F0((int)&v5, v1);
  v5 = 256;
  v6 = 16;
  v7 = 9;
  v8 = 2;
  v9 = 0;
  v2 = (_BYTE *)sub_80025C38((unsigned __int8)byte_80066743);
  sub_800121F0((int)&v5, v2);
  v5 = 224;
  v6 = 16;
  v7 = 3;
  v8 = 0;
  v9 = 0;
  sub_800121F0((int)&v5, &loc_800A7A48);
  v5 = 112;
  if ( (unsigned __int16)word_80066746 < 0x28u )
    v3 = 2;
  else
    v3 = 7;
  v6 = 16;
  v7 = v3;
  v8 = 0;
  v9 = 0;
  return sub_800121F0((int)&v5, aTotalTime);
}

