// sub_800F9284
int __fastcall sub_800F9284(int a1)
{
  char v1; // $v1

  v1 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 4;
  *(_DWORD *)(a1 + 116) = -524288;
  *(_DWORD *)(a1 + 124) = -32768;
  *(_BYTE *)(a1 + 7) = 9;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 11) = v1;
  return sub_800268BC(a1, off_800FE66C);
}

