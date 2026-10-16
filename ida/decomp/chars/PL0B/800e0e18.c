// sub_800E0E18
int __fastcall sub_800E0E18(int a1)
{
  __int16 v1; // $v0
  __int16 v2; // $a1
  int result; // $v0
  int v4; // $v0

  v1 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  v2 = *((_WORD *)&dword_800E84A8 + v1);
  if ( *(_BYTE *)(a1 + 2) != 0 )
    v2 += 24;
  result = *(__int16 *)(a1 + 12);
  *(_WORD *)(a1 + 30) = v2;
  if ( result == 0 )
  {
    *(_BYTE *)(a1 + 29) = -1;
    *(_WORD *)(a1 + 12) = 5;
    v4 = *(unsigned __int8 *)(a1 + 7);
    *(_BYTE *)(a1 + 527) = 2;
    result = v4 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

