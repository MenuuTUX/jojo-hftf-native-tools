// sub_800FDAF0
int __fastcall sub_800FDAF0(int a1)
{
  __int16 v1; // $v0
  bool v2; // dc
  int result; // $v0

  if ( *(_WORD *)(a1 + 12) == 8 )
  {
    *(_BYTE *)(a1 + 176) = -125;
    *(_BYTE *)(a1 + 184) = 0x80;
  }
  v1 = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v1;
  v2 = v1 != -1;
  result = 3;
  if ( !v2 )
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}

