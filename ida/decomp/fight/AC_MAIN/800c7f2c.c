// sub_800C7F2C
int __fastcall sub_800C7F2C(int a1)
{
  int v1; // $v0
  bool v2; // dc
  int result; // $v0
  int v4; // $v1
  int v5; // $v1

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  v2 = v1 << 16 != 0;
  result = 4;
  if ( !v2 )
  {
    *(_WORD *)(a1 + 12) = 4;
    *(_WORD *)(a1 + 122) = 32;
    v4 = *(__int16 *)(a1 + 194) + *(char *)(a1 + 139);
    ++*(_BYTE *)(a1 + 6);
    v5 = v4 >> 2;
    result = *(_BYTE *)(a1 + 11) & 1;
    *(_WORD *)(a1 + 114) = v5;
    if ( result != 0 )
    {
      *(_WORD *)(a1 + 114) = -(__int16)v5;
      return -v5;
    }
  }
  return result;
}

