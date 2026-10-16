// sub_800B32B4
int __fastcall sub_800B32B4(int a1)
{
  int v2; // $v1

  sub_800BC608(a1);
  sub_800BC654(a1, 8);
  v2 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 506) = 11;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  return (*(int (__fastcall **)(int))(v2 + 52))(a1);
}

