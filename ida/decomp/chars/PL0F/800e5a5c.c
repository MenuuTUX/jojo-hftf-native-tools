// sub_800E5A5C
int __fastcall sub_800E5A5C(int a1)
{
  int result; // $v0
  int v2; // $a1
  int v3; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    *(_BYTE *)(a1 + 232) = 0x80;
    *(_BYTE *)(a1 + 228) = 0x80;
    *(_BYTE *)(a1 + 224) = 0x80;
    *(_BYTE *)(a1 + 1) = 1;
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 5) = 1;
    *(_BYTE *)(a1 + 19) = 1;
    *(_WORD *)(a1 + 240) = 63;
    *(_WORD *)(a1 + 238) = 63;
    *(_BYTE *)(a1 + 18) = 0;
    *(_BYTE *)(a1 + 176) = 0;
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 310);
    v3 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 185) = 0;
    return off_800E7850[v3]();
  }
  return result;
}

