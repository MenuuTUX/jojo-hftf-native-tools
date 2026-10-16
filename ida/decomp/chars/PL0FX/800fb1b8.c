// sub_800FB1B8
int __fastcall sub_800FB1B8(int a1)
{
  int v1; // $v0
  int result; // $v0

  *(_DWORD *)(a1 + 116) = 196608;
  *(_DWORD *)(a1 + 124) = -22528;
  v1 = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 120) = 0;
  *(_WORD *)(a1 + 12) = 35;
  result = -v1 / 2;
  *(_DWORD *)(a1 + 112) = result;
  return result;
}

