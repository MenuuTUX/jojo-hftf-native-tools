// sub_800A28A4
int sub_800A28A4()
{
  __int16 v0; // $v0
  __int16 v1; // $v0
  __int16 v2; // $v0
  __int16 v3; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v0
  __int16 v7; // [sp+10h] [-8h] BYREF
  __int16 v8; // [sp+12h] [-6h]
  __int16 v9; // [sp+14h] [-4h]
  char v10; // [sp+16h] [-2h]
  char v11; // [sp+17h] [-1h]

  v7 = 96;
  v8 = 210;
  v9 = 12;
  v10 = 0;
  v11 = 0;
  sub_80012538((int)&v7, (__int16 *)aTrainingConfig_0);
  v7 = 40;
  v8 = 184;
  v9 = 6;
  sub_800121F0((int)&v7, aDummy);
  v7 = 64;
  v8 = 168;
  v9 = 4;
  sub_800121F0((int)&v7, aAction);
  v8 = 152;
  sub_800121F0((int)&v7, aGuard);
  v8 = 136;
  sub_800121F0((int)&v7, aStand_0);
  v0 = 7;
  if ( byte_800A30B8 == byte_800A30CD )
    v0 = 5;
  v9 = v0;
  v7 = 192;
  v8 = 168;
  sub_800121F0((int)&v7, off_800A3060[byte_800A30CD]);
  v1 = 7;
  if ( byte_800A30B9 == byte_800A30CE )
    v1 = 5;
  v9 = v1;
  v8 = 152;
  sub_800121F0((int)&v7, off_800A3070[byte_800A30CE]);
  v2 = 7;
  if ( byte_800A30BA == byte_800A30CF )
    v2 = 5;
  v9 = v2;
  v8 = 136;
  sub_800121F0((int)&v7, off_800A307C[byte_800A30CF]);
  v7 = 40;
  v8 = 120;
  v9 = 6;
  sub_800121F0((int)&v7, aAttackData);
  v8 = 104;
  sub_800121F0((int)&v7, aComboData);
  v3 = 7;
  if ( byte_800A30BB == byte_800A30D0 )
    v3 = 5;
  v9 = v3;
  v7 = 192;
  v8 = 120;
  sub_800121F0((int)&v7, off_800A307C[byte_800A30D0]);
  v4 = 7;
  if ( byte_800A30BC == byte_800A30D1 )
    v4 = 5;
  v9 = v4;
  v8 = 104;
  sub_800121F0((int)&v7, off_800A307C[byte_800A30D1]);
  v7 = 40;
  v8 = 88;
  v9 = 6;
  sub_800121F0((int)&v7, sub_800A18C8);
  v5 = 7;
  if ( byte_800A30BD == byte_800A30D2 )
    v5 = 5;
  v9 = v5;
  v8 = 88;
  v7 = 192;
  v10 = 2;
  v11 = 1;
  sub_800121F0((int)&v7, (_BYTE *)(byte_800A30D2 + 1));
  v8 = 56;
  v7 = 192;
  v9 = 5;
  v10 = 0;
  v11 = 0;
  sub_800121F0((int)&v7, &loc_800A18D0);
  v8 = 40;
  return sub_800121F0((int)&v7, &loc_800A18D8);
}

