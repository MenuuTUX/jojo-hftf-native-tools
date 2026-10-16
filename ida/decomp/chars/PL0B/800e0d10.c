// sub_800E0D10
int __fastcall sub_800E0D10(int a1)
{
  int v1; // $v0
  bool v2; // dc
  int result; // $v0
  char v4; // $v1

  v1 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  v2 = v1 << 16 != 0;
  result = 2;
  if ( !v2 )
  {
    v4 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 2;
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 323) = 0;
    *(_WORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 7) = v4 + 1;
  }
  return result;
}

