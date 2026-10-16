// sub_80037350
int __fastcall sub_80037350(int a1, int a2, __int16 a3)
{
  int v3; // $v1
  int v4; // $v0

  v3 = -520093696;
  if ( a2 != 0 )
    v3 = -520093184;
  v4 = a3 & 0x9FF;
  if ( a1 != 0 )
    v4 |= 0x400u;
  return v3 | v4;
}

