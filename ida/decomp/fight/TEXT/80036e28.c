// SetTexWindow
unsigned int __fastcall SetTexWindow(int a1, __int16 *a2)
{
  unsigned int result; // $v0

  *(_BYTE *)(a1 + 3) = 2;
  *(_DWORD *)(a1 + 4) = sub_80037370(*a2, a2[1]);
  result = sub_80037408(*a2 + a2[2] - 1, a2[1] + a2[3] - 1);
  *(_DWORD *)(a1 + 8) = result;
  return result;
}

