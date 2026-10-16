// sub_800E0054
void sub_800E0054()
{
  __int16 v0; // $s0
  int v1; // $a0
  __int16 v2; // [sp+10h] [-8h] BYREF
  __int16 v3; // [sp+12h] [-6h]
  __int16 v4; // [sp+14h] [-4h]
  char v5; // [sp+16h] [-2h]
  char v6; // [sp+17h] [-1h]

  v2 = 140;
  v4 = 2;
  v5 = 0;
  v3 = 216;
  v6 = 0;
  v2 = sub_800121F0((int)&v2, jpt_800E052C);
  v3 = v0;
  v4 = 9;
  v5 = 0;
  v6 = 0;
  sub_80012048((int)&v2, &loc_800E0000);
  v2 = 336;
  v3 = v0;
  v4 = 9;
  v5 = 0;
  v6 = 0;
  sub_80012048((int)&v2, &jpt_800E052C[5]);
  v2 = 172;
  v4 = 2;
  v5 = 0;
  v3 = 72;
  v6 = 0;
  sub_800121F0((int)&v2, &jpt_800E052C[6]);
  v2 = 112;
  v5 = 0;
  v6 = 0;
  sub_80012048((int)&v2, &jpt_800E052C[8]);
  v2 = 112;
  v3 = 16;
  v4 = 9;
  v5 = 0;
  v6 = 0;
  sub_80012048(v1, &jpt_800E052C[14]);
  JUMPOUT(0x800E0188);
}

