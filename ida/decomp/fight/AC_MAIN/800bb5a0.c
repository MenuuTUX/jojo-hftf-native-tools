// sub_800BB5A0
int __fastcall sub_800BB5A0(int a1, unsigned __int8 a2)
{
  int v2; // $a1
  int v3; // $a2
  int v4; // $v0
  int v5; // $a1
  int result; // $v0

  v2 = 4 * a2 + *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16);
  v3 = *(__int16 *)(v2 + 40) << 8;
  v4 = *(__int16 *)(v2 + 42);
  v5 = v4 << 8;
  if ( *(_BYTE *)(a1 + 610) != 0 )
  {
    v3 = -v3;
    v5 = -256 * v4;
  }
  result = *(unsigned __int8 *)(a1 + 11);
  if ( *(_BYTE *)(a1 + 11) == 0 )
  {
    v3 = -v3;
    v5 = -v5;
  }
  *(_DWORD *)(a1 + 112) = v3;
  *(_DWORD *)(a1 + 120) = v5;
  return result;
}

