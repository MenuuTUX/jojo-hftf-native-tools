// sub_800A6CB4
void __fastcall sub_800A6CB4(int a1)
{
  int v1; // $a2

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(v1 + 1);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  JUMPOUT(0x800A6CFC);
}

