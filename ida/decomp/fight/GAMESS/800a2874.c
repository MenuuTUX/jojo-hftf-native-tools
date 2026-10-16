// sub_800A2874
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800A2874(int a1)
{
  __int16 v1; // $t0
  int v2; // kr00_4
  int v3; // $v1
  _WORD v5[3]; // [sp+10h] [-8h] BYREF
  char v6; // [sp+16h] [-2h]
  char v7; // [sp+17h] [-1h]

  v1 = *(_WORD *)(a1 + 12);
  a0000[0] = ((int)((unsigned __int64)(1717986919LL * v1) >> 32) >> 2) - (v1 >> 15) + 48;
  a0000[1] = v1 - 10 * (((int)((unsigned __int64)(1717986919LL * v1) >> 32) >> 2) - (v1 >> 15)) + 48;
  v2 = 5 * *(__int16 *)(a1 + 14);
  v3 = ((int)((unsigned __int64)(1717986919LL * (__int16)(v2 / 3)) >> 32) >> 2) - ((v2 / 3) << 16 >> 31);
  a0000[3] = v3 + 48;
  a0000[4] = v2 / 3 - 10 * v3 + 48;
  a0000[5] = 0;
  v5[0] = 172;
  v5[1] = 96;
  v5[2] = 3;
  v6 = 0;
  v7 = 0;
  return sub_800121F0((int)v5, "00'00  ");
}

