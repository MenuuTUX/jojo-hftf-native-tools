// _SsSndPause
unsigned int __fastcall SsSndPause(__int16 a1, __int16 a2)
{
  int *v2; // $s2
  int v3; // $s0
  int v4; // $s1
  int v5; // $s0
  unsigned int result; // $v0

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  v4 = *v2 + v3;
  sub_80041D70(a1 | (a2 << 8));
  *(_BYTE *)(v4 + 20) = 0;
  v5 = v3 + *v2;
  result = *(_DWORD *)(v5 + 152) & 0xFFFFFFFD;
  *(_DWORD *)(v5 + 152) = result;
  return result;
}

