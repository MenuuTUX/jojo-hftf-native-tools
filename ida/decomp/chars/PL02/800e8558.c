// sub_800E8558
int __fastcall sub_800E8558(int a1)
{
  int v2; // $s0
  char v3; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  v3 = *(_BYTE *)(v2 + 50);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  *(_BYTE *)(a1 + 50) = v3 + 4;
  if ( (__int16)result == -1 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

