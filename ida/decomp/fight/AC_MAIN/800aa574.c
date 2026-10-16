// sub_800AA574
int __fastcall sub_800AA574(int a1, int a2, int a3)
{
  int v3; // $v1
  int v4; // $a2
  int result; // $v0

  v3 = *(unsigned __int8 *)(a3 + 5);
  v4 = *(_DWORD *)(a2 + 368);
  if ( v3 == 27 || *(_BYTE *)(a1 + 346) != 0 )
    *(_BYTE *)(a2 + 7) = v3;
  else
    *(_BYTE *)(a2 + 7) = 26;
  *(_BYTE *)(v4 + 6) = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(v4 + 7) = *(_BYTE *)(a2 + 7);
  *(_BYTE *)(v4 + 8) = *(_BYTE *)(a2 + 8);
  result = *(_DWORD *)(a2 + 264);
  *(_DWORD *)(v4 + 264) = result;
  return result;
}

