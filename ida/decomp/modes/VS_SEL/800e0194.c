// sub_800E0194
int sub_800E0194()
{
  _BYTE *v0; // $s0
  __int16 v1; // $s5
  int v2; // $a0
  _BYTE *v3; // $a1
  _BYTE *v4; // $a1
  __int16 v6; // [sp+10h] [-8h] BYREF
  __int16 v7; // [sp+12h] [-6h]
  __int16 v8; // [sp+14h] [-4h]
  char v9; // [sp+16h] [-2h]
  char v10; // [sp+17h] [-1h]

  sub_800E0340();
  v6 = 32;
  v7 = 184;
  v8 = 9;
  v9 = 0;
  v10 = 0;
  sub_80012048((int)&v6, &jpt_800E052C[4]);
  v8 = 1;
  v9 = 0;
  v6 = v1;
  v7 = 88;
  v10 = 0;
  sub_800121F0(v2, v0);
  v6 = 336;
  v7 = 184;
  v10 = 0;
  sub_80012048((int)&v6, &jpt_800E052C[7]);
  v8 = 1;
  v9 = 0;
  v6 = 288;
  v7 = 88;
  v10 = 0;
  sub_800121F0((int)&v6, v3);
  v6 = 172;
  v7 = 72;
  v10 = 0;
  sub_800121F0((int)&v6, &jpt_800E052C[8]);
  v6 = 112;
  v7 = v1;
  v8 = 9;
  v9 = 0;
  v10 = 0;
  sub_80012048((int)&v6, v4);
  v6 = 112;
  v8 = 9;
  return sub_80012048((int)&v6, &jpt_800E052C[16]);
}

