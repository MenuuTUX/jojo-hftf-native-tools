// sub_800E8018
int __fastcall sub_800E8018(int a1)
{
  __int16 v2; // $v0
  bool v3; // dc
  int result; // $v0
  int v5; // $a1
  int v6; // $a0

  v2 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  v3 = (v2 & 0x80) == 0;
  result = 2;
  if ( !v3 )
  {
    v5 = *(unsigned __int8 *)(a1 + 3);
    v6 = *(__int16 *)(a1 + 14);
    *(_BYTE *)(a1 + 6) = 2;
    result = *((unsigned __int16 *)dword_800E8A14 + 3 * v5 + v6);
    *(_WORD *)(a1 + 16) = result;
  }
  return result;
}

