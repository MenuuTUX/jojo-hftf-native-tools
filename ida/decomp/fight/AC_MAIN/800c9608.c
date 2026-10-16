// sub_800C9608
int __fastcall sub_800C9608(int a1, __int16 a2, char a3)
{
  int v6; // $a0
  int result; // $v0
  char v8; // $v1

  v6 = sub_80025548(6u, 2, 3);
  result = 128;
  if ( v6 != 0 )
  {
    *(_DWORD *)(v6 + 128) = a1;
    *(_BYTE *)(v6 + 4) = 0;
    *(_WORD *)(v6 + 12) = a2;
    *(_BYTE *)(v6 + 50) = a3;
    v8 = *(_BYTE *)(a1 + 184);
    *(_BYTE *)(v6 + 232) = 0x80;
    *(_BYTE *)(v6 + 228) = 0x80;
    *(_BYTE *)(v6 + 224) = 0x80;
    *(_BYTE *)(v6 + 184) = v8;
  }
  return result;
}

