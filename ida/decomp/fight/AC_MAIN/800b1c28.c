// sub_800B1C28
BOOL __fastcall sub_800B1C28(int a1, int a2, unsigned __int16 a3)
{
  __int16 *v5; // $s2
  __int16 *v6; // $s1
  BOOL v7; // $s3
  int v8; // $s0
  bool v9; // dc
  int v10; // $v0

  v5 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 20) + 12 * a3);
  v6 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a2 + 300) + 20) + 12 * *(unsigned __int16 *)(a2 + 256));
  v7 = sub_800B1D08(a1, a2, *v5, v6[2]);
  v8 = v7;
  if ( sub_800B1D08(a1, a2, *v5, v6[3]) )
    v8 = v7 | 2;
  v9 = !sub_800B1D08(a1, a2, *v5, v6[4]);
  v10 = v8 << 24;
  if ( !v9 )
    v10 = (v8 | 4) << 24;
  return v10 != 0;
}

