// sub_800E843C
int __fastcall sub_800E843C(int a1)
{
  int v1; // $a1
  char v2; // $v0
  __int16 v3; // $v1
  __int16 v4; // $v0
  int v5; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_BYTE *)(v1 + 50);
  *(_WORD *)(a1 + 12) = 240;
  *(_BYTE *)(a1 + 50) = v2 - 1;
  v3 = 178;
  if ( *(_BYTE *)(v1 + 2) != 0 )
    v3 = 202;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v3;
  *(_WORD *)(a1 + 240) = 72;
  *(_WORD *)(a1 + 238) = 72;
  if ( *(_BYTE *)(v1 + 11) != 0 )
    v4 = *(_WORD *)(v1 + 106) + 114;
  else
    v4 = *(_WORD *)(v1 + 106) - 114;
  *(_WORD *)(a1 + 106) = v4;
  v5 = *(unsigned __int16 *)(v1 + 110);
  *(_WORD *)(a1 + 16) = 216;
  result = v5 + 75;
  *(_WORD *)(a1 + 110) = result;
  return result;
}

