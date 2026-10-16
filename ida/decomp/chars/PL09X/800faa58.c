// sub_800FAA58
int sub_800FAA58()
{
  int *v0; // $s2
  _BYTE *v1; // $v0
  _BYTE *v2; // $v0
  _BYTE *v3; // $v0
  _BYTE *v4; // $v0
  _BYTE *v5; // $v0
  _BYTE *v6; // $a1
  int result; // $v0
  _BYTE *v8; // $a1
  __int16 v9; // [sp+10h] [-8h] BYREF
  __int16 v10; // [sp+12h] [-6h]
  __int16 v11; // [sp+14h] [-4h]
  char v12; // [sp+16h] [-2h]
  char v13; // [sp+17h] [-1h]

  v0 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CAF];
  if ( byte_800FF82C >= 0 )
  {
    v9 = 152;
    v10 = 184;
    v11 = 2;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aStageBonus_0);
  }
  if ( byte_800FF82C >= 2 )
  {
    v9 = 32;
    v10 = 152;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aVital_0);
    v9 = 104;
    v11 = 2;
    v12 = 8;
    v10 = 152;
    v13 = 1;
    v1 = (_BYTE *)sub_800BC20C(dword_800FF830);
    sub_800121F0((int)&v9, v1);
  }
  if ( byte_800FF82C >= 3 )
  {
    v9 = 32;
    v10 = 128;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aTime_0);
    v9 = 104;
    v11 = 2;
    v12 = 8;
    v10 = 128;
    v13 = 1;
    v2 = (_BYTE *)sub_800BC20C(dword_800FF834);
    sub_800121F0((int)&v9, v2);
  }
  if ( byte_800FF82C >= 4 )
  {
    v9 = 200;
    v10 = 152;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aSpecial_0);
    v9 = 272;
    v11 = 2;
    v12 = 8;
    v10 = 152;
    v13 = 1;
    v3 = (_BYTE *)sub_800BC20C(dword_800FF83C);
    sub_800121F0((int)&v9, v3);
  }
  if ( byte_800FF82C >= 5 )
  {
    v9 = 200;
    v10 = 128;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aEnemy_0);
    v9 = 272;
    v11 = 2;
    v12 = 8;
    v10 = 128;
    v13 = 1;
    v4 = (_BYTE *)sub_800BC20C(dword_800FF840);
    sub_800121F0((int)&v9, v4);
  }
  if ( byte_800FF82C >= 6 && dword_800FF838 != 0 )
  {
    v9 = 120;
    v10 = 104;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, aPerfect_0);
    v9 = 200;
    v11 = 2;
    v12 = 8;
    v10 = 104;
    v13 = 1;
    v5 = (_BYTE *)sub_800BC20C(dword_800FF838);
    sub_800121F0((int)&v9, v5);
  }
  if ( byte_800FF82C >= 8 )
  {
    v9 = 120;
    v10 = 80;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, sub_800F49B0);
    v9 = 200;
    v11 = 2;
    v12 = 8;
    v10 = 80;
    v13 = 1;
    if ( byte_800FF82C >= 10 )
      v6 = nullptr;
    else
      v6 = (_BYTE *)sub_800BC20C(dword_800FF844);
    sub_800121F0((int)&v9, v6);
  }
  result = byte_800FF82C < 9;
  if ( byte_800FF82C >= 9 )
  {
    v9 = 120;
    v10 = 48;
    v11 = 5;
    v12 = 0;
    v13 = 0;
    sub_800121F0((int)&v9, &loc_800F49B8);
    v9 = 200;
    v11 = 2;
    v12 = 8;
    v10 = 48;
    v13 = 1;
    if ( byte_800FF82C >= 10 )
      v8 = *(_BYTE **)&byte_8006D2D0[4 * byte_800CDE86[(_DWORD)v0 + 2146640560] + 40];
    else
      v8 = (_BYTE *)dword_800FF848;
    return sub_800121F0((int)&v9, v8);
  }
  return result;
}

