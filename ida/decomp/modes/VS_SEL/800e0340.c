// sub_800E0340
int sub_800E0340()
{
  char *v0; // $a1
  _BYTE *v1; // $v0
  char *v2; // $a1
  __int16 v4; // [sp+10h] [-8h] BYREF
  __int16 v5; // [sp+12h] [-6h]
  __int16 v6; // [sp+14h] [-4h]
  char v7; // [sp+16h] [-2h]
  char v8; // [sp+17h] [-1h]

  v6 = 6;
  v4 = 52;
  v7 = 0;
  v5 = 136;
  v8 = 0;
  if ( SBYTE2(dword_8006D2DC[0]) >= 2 )
    v0 = aWins;
  else
    v0 = aWin;
  sub_800121F0((int)&v4, v0);
  v6 = 2;
  v7 = 2;
  v4 = 32;
  v5 = 136;
  v8 = 0;
  v1 = (_BYTE *)sub_800BC20C(SBYTE2(dword_8006D2DC[0]));
  sub_800121F0((int)&v4, v1);
  v6 = 6;
  v7 = 0;
  v4 = 316;
  v5 = 136;
  v8 = 0;
  if ( SHIBYTE(dword_8006D2DC[0]) >= 2 )
    v2 = aWins;
  else
    v2 = aWin;
  sub_800121F0((int)&v4, v2);
  v6 = 2;
  v7 = 2;
  v4 = 296;
  v5 = 136;
  return sub_800121F0(SHIBYTE(dword_8006D2DC[0]), (_BYTE *)0x88);
}

