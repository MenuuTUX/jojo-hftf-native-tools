// sub_800C8F94
int __fastcall sub_800C8F94(int a1)
{
  int v2; // $v0
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int v6; // $v0
  int v7; // $a0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  if ( v2 << 16 != 0 )
  {
    v3 = *(_DWORD *)(a1 + 116);
    v4 = *(_DWORD *)(a1 + 192);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    v5 = *(_DWORD *)(a1 + 200);
    *(_DWORD *)(a1 + 108) += v3;
    v6 = *(unsigned __int16 *)(a1 + 240);
    v7 = *(unsigned __int16 *)(a1 + 126);
    *(_DWORD *)(a1 + 200) = v5 + v4;
    result = v6 + v7;
    LOBYTE(v5) = *(_BYTE *)(a1 + 228) - 8;
    *(_WORD *)(a1 + 240) = result;
    *(_BYTE *)(a1 + 228) = v5;
    *(_BYTE *)(a1 + 232) = v5;
    *(_BYTE *)(a1 + 224) = v5;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

