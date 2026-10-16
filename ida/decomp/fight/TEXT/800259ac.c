// sub_800259AC
int __fastcall sub_800259AC(int a1, int a2, unsigned __int8 a3)
{
  int *v4; // $a3
  int v5; // $v1
  int v6; // $a1
  int result; // $v0

  *(_BYTE *)(a2 + a3 + 21) = 1;
  if ( a3 != 0 && a3 != 2 )
    v4 = &dword_8006D308[32 * a3];
  else
    v4 = &dword_8006D308[32 * a3 + *(unsigned __int8 *)(a1 + 27)];
  v5 = 4 * a3;
  v6 = a2 + v5;
  *(_DWORD *)(v6 + 80) = a1;
  *(_DWORD *)(v6 + 92) = *(_DWORD *)(a1 + v5 + 92);
  *(_DWORD *)(*(_DWORD *)(a1 + v5 + 92) + v5 + 80) = a2;
  *(_DWORD *)(a1 + v5 + 92) = a2;
  result = *v4;
  if ( *v4 == a1 )
    *v4 = a2;
  return result;
}

