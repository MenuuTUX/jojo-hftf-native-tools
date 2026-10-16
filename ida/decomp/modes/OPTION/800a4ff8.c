// sub_800A4FF8
void sub_800A4FF8()
{
  __int16 v0; // $v1
  __int16 v1; // $a2
  __int16 v2; // [sp+10h] [-8h] BYREF
  __int16 v3; // [sp+12h] [-6h]
  __int16 v4; // [sp+14h] [-4h]
  char v5; // [sp+16h] [-2h]
  char v6; // [sp+17h] [-1h]

  v2 = 136;
  v3 = 160;
  v0 = 4;
  if ( *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) == 0 )
    v0 = 3;
  v4 = v0;
  v5 = 0;
  v6 = 0;
  sub_800121F0((int)&v2, &aPdisplayAdjust[1]);
  v2 = 164;
  v3 = 104;
  v1 = 4;
  if ( *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) == 1 )
    v1 = 3;
  v4 = v1;
  sub_800121F0((int)&v2, aDefault_0);
  v2 = 172;
  JUMPOUT(0x800A50A4);
}

