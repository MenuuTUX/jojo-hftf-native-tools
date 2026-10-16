// sub_800E7ED4
int __fastcall sub_800E7ED4(int a1)
{
  __int16 v2; // $v1
  __int16 v3; // $a0
  int v4; // $v0
  __int16 v5; // $v1
  int result; // $v0
  __int16 v7; // $v0

  v2 = *(_WORD *)(a1 + 122);
  v3 = *(_WORD *)(a1 + 126);
  *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + v2;
  v4 = *(__int16 *)(a1 + 12);
  v5 = *(_WORD *)(a1 + 12);
  *(_WORD *)(a1 + 110) = v3;
  if ( v4 != 0 )
    *(_WORD *)(a1 + 12) = v5 - 1;
  else
    ++*(_BYTE *)(a1 + 5);
  result = *(_WORD *)(a1 + 12) & 3;
  if ( result == 0 )
  {
    v7 = *(_WORD *)(a1 + 14) + 1;
    *(_WORD *)(a1 + 14) = v7;
    if ( v7 >= 3 )
      *(_WORD *)(a1 + 14) = 0;
    result = *(unsigned __int16 *)(a1 + 14) + 30;
    *(_WORD *)(a1 + 16) = result;
  }
  return result;
}

