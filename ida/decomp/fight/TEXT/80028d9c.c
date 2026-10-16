// sub_80028D9C
int sub_80028D9C()
{
  char *v0; // $a1
  _WORD v2[3]; // [sp+10h] [-8h] BYREF
  char v3; // [sp+16h] [-2h]
  char v4; // [sp+17h] [-1h]

  v2[0] = 160;
  v2[1] = 146;
  v2[2] = 2;
  v3 = 0;
  v4 = 0;
  if ( (byte_80066C67 & 1) != 0 )
    v0 = a1pPause;
  else
    v0 = a2pPause;
  return sub_800121F0((int)v2, v0);
}

