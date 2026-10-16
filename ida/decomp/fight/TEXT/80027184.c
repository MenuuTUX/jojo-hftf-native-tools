// sub_80027184
int __fastcall sub_80027184(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $a1
  int v3; // $v1
  char v4; // $a2
  int v5; // $v0
  int result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_WORD *)(a1 + 40) = v1[1];
  v3 = *(_DWORD *)(a1 + 60);
  *(_BYTE *)(a1 + 77) = *((_BYTE *)v1 + 4);
  v4 = *(_BYTE *)(v3 + 5);
  *(_WORD *)(a1 + 34) = (*(_WORD *)(a1 + 40) & 0x8000) != 0;
  LOWORD(v1) = *(_WORD *)(a1 + 40);
  *(_DWORD *)(a1 + 64) = v3;
  *(_BYTE *)(a1 + 78) = v4;
  *(_WORD *)(a1 + 40) = (unsigned __int16)v1 & 0x7FFF;
  v5 = v3;
  LOBYTE(v3) = *(_BYTE *)(a1 + 79);
  result = v5 + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  *(_BYTE *)(a1 + 79) = v3 + 1;
  return result;
}

