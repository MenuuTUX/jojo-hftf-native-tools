// sub_800A48B8
BOOL __fastcall sub_800A48B8(int a1, int a2, int a3, int a4)
{
  _BYTE *v4; // $v1
  int v5; // $s0
  int v6; // $v1
  int v7; // $v0
  BOOL result; // $v0

  ++*v4;
  *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795556) = 0;
  *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795558) = 0;
  v5 = 0;
  *((_BYTE *)&loc_800A7FDC + loc_800A7A50 + 2146795559) = 0;
  v6 = *(_DWORD *)((char *)&loc_800A7A50 + a4 + 2146828288);
  byte_8006D1E0 = 0;
  *((_BYTE *)&loc_800A7FDC + v6 + 2146795559) = 1;
  sub_80025548(0, 28, 2);
  do
  {
    v7 = sub_80025548(0, 28, 3);
    if ( v7 != 0 )
      *(_BYTE *)(v7 + 4) = v5;
    result = ++v5 < 8;
  }
  while ( v5 < 8 );
  return result;
}

