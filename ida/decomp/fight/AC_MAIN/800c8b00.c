// sub_800C8B00
int __fastcall sub_800C8B00(int a1, int a2, int a3)
{
  int v3; // $a1
  int v4; // $v0
  int v5; // $a0
  int v6; // $v0
  int result; // $v0

  v3 = *(_DWORD *)(a3 + 116);
  v4 = *(_DWORD *)(a3 + 104) + *(_DWORD *)(a3 + 112);
  v5 = *(_DWORD *)(a3 + 124);
  *(_DWORD *)(a3 + 108) += v3;
  *(_DWORD *)(a3 + 104) = v4;
  v6 = *(_DWORD *)(a3 + 200) + *(_DWORD *)(a3 + 192);
  *(_DWORD *)(a3 + 200) = v6;
  *(_DWORD *)(a3 + 116) = v3 + v5;
  if ( v6 > 31334400 )
    *(_DWORD *)(a3 + 200) = 31334400;
  if ( *(int *)(a3 + 200) < -31334400 )
    *(_DWORD *)(a3 + 200) = -31334400;
  if ( *(unsigned __int16 *)(a3 + 238) >= 0x40u )
    *(_WORD *)(a3 + 238) = 63;
  result = 460;
  if ( *(unsigned __int16 *)(a3 + 240) >= 0x40u )
  {
    *(_WORD *)(a3 + 240) = 63;
    result = 460;
  }
  *(_WORD *)(a3 + 236) = 460;
  return result;
}

