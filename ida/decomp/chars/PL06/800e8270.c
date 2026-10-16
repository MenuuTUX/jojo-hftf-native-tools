// sub_800E8270
int __fastcall sub_800E8270(int a1, int a2)
{
  int v2; // $a2
  char v3; // $v1
  int v4; // kr00_4
  int result; // $v0
  int v6; // $v1
  int v7; // kr04_4

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(v2 + 411) - 63;
  if ( v3 < 0 )
    v3 = 0;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v7 = 13 * v3;
    result = v7 >> 31;
    v6 = *(unsigned __int16 *)(v2 + 106) + v7 / 10 - a2;
  }
  else
  {
    v4 = 13 * v3;
    result = v4 >> 31;
    v6 = *(unsigned __int16 *)(v2 + 106) - v4 / 10 + a2;
  }
  *(_WORD *)(a1 + 106) = v6;
  return result;
}

