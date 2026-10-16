// _SsSndNextSep
int __fastcall SsSndNextSep(__int16 a1, __int16 a2)
{
  int *v2; // $a0
  int v3; // $a2
  int v4; // $a3
  int v5; // $v0
  int v6; // $a2
  int result; // $v0

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  v4 = *v2 + v3;
  *(_WORD *)(v4 + 32) = 1;
  *(_DWORD *)(v3 + *v2 + 152) &= ~0x100u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~8u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~2u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~4u;
  *(_DWORD *)(v3 + *v2 + 152) &= ~0x200u;
  v5 = *(_DWORD *)(v4 + 4);
  *(_BYTE *)(v4 + 20) = 1;
  *(_DWORD *)v4 = v5;
  v6 = v3 + *v2;
  result = *(_DWORD *)(v6 + 152) | 1;
  *(_DWORD *)(v6 + 152) = result;
  return result;
}

