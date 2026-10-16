// _SsSndReplay
int __fastcall SsSndReplay(__int16 a1, __int16 a2)
{
  int *v2; // $a0
  int v3; // $v0
  int result; // $v0

  v2 = &dword_80097478[a1];
  v3 = 176 * a2;
  *(_BYTE *)(*v2 + v3 + 20) = 1;
  result = v3 + *v2;
  *(_DWORD *)(result + 152) &= ~8u;
  return result;
}

