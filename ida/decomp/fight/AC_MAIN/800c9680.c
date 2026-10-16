// sub_800C9680
int __fastcall sub_800C9680(int a1, __int16 a2, char a3)
{
  int v6; // $v1
  int result; // $v0

  v6 = sub_80025548(6u, 2, 3);
  result = 1;
  if ( v6 != 0 )
  {
    *(_BYTE *)(v6 + 4) = 1;
    *(_BYTE *)(v6 + 184) = 0x80;
    *(_DWORD *)(v6 + 128) = a1;
    *(_WORD *)(v6 + 12) = a2;
    *(_BYTE *)(v6 + 50) = a3;
    *(_BYTE *)(v6 + 232) = 96;
    *(_BYTE *)(v6 + 228) = 96;
    *(_BYTE *)(v6 + 224) = 96;
    return 96;
  }
  return result;
}

