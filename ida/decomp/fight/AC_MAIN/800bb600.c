// sub_800BB600
int __fastcall sub_800BB600(int a1, unsigned __int8 a2)
{
  int v2; // $v0
  int v3; // $a1
  int result; // $v0

  v2 = *(__int16 *)(4 * a2 + *(_DWORD *)(*(_DWORD *)(a1 + 300) + 16) + 42);
  v3 = v2 << 8;
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v3 = -256 * v2;
  result = *(unsigned __int8 *)(a1 + 11);
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v3 = -v3;
  *(_DWORD *)(a1 + 120) = v3;
  return result;
}

