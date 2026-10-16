// sub_800E6CEC
int __fastcall sub_800E6CEC(int a1)
{
  int v2; // $a0
  int v3; // $v1
  __int16 v4; // $a0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = 42;
  *(_WORD *)(a1 + 16) = *(_WORD *)(v2 + 16);
  *(_BYTE *)(a1 + 79) = *(_BYTE *)(v2 + 79);
  if ( v3 != 0 )
  {
    v4 = *(_WORD *)(v2 + 30);
    *(_WORD *)(a1 + 12) = 7;
    *(_BYTE *)(a1 + 184) = 0x80;
    *(_BYTE *)(a1 + 224) = 56;
    *(_BYTE *)(a1 + 228) = 72;
    *(_BYTE *)(a1 + 232) = 56;
    *(_WORD *)(a1 + 30) = v4;
  }
  else
  {
    *(_BYTE *)(a1 + 224) = 96;
    *(_WORD *)(a1 + 12) = 16;
    *(_BYTE *)(a1 + 184) = 0x80;
    *(_BYTE *)(a1 + 228) = 96;
    *(_BYTE *)(a1 + 232) = 96;
  }
  return sub_800258F0(a1, 1u);
}

