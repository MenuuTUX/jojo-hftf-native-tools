// sub_800AB2E0
int __fastcall sub_800AB2E0(int a1, int a2)
{
  int v3; // $a3
  int v4; // $a1
  int v5; // $a0
  char v6; // $v1
  int result; // $v0

  v3 = *(_DWORD *)(a2 + 372);
  v4 = *(_DWORD *)(a2 + 376);
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  if ( *(_BYTE *)(a1 + 313) == 3 )
    v6 = *(_BYTE *)(v5 + 17);
  else
    v6 = *(_BYTE *)(v5 + 11);
  result = *(unsigned __int8 *)(a1 + 515);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    v6 = 1;
  *(_BYTE *)(v3 + 328) = v6;
  *(_BYTE *)(v4 + 328) = v6;
  return result;
}

