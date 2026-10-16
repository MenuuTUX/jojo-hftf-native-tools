// sub_800E02E4
int __fastcall sub_800E02E4(int a1)
{
  int result; // $v0
  int v3; // $v0

  sub_80026A04(a1);
  result = 851968;
  if ( *(char *)(a1 + 77) != -1 )
  {
    *(_DWORD *)(a1 + 116) = 851968;
    v3 = *(unsigned __int8 *)(a1 + 7);
    *(_DWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = -14336;
    result = v3 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

