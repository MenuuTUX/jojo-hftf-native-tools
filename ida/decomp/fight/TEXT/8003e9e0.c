// _SsSeqPlay
int __fastcall SsSeqPlay(int a1, int a2)
{
  int v2; // $a1
  int v3; // $s1
  int v4; // $v0
  int v5; // $v1
  int v6; // $a2
  bool v7; // dc
  int result; // $v0
  int v9; // $v0
  int v10; // $s0
  int v11; // $s3
  int v12; // $s2
  int v13; // $v0
  int v14; // $v1

  v2 = a2 << 16;
  v3 = dword_80097478[(__int16)a1] + 176 * (v2 >> 16);
  v4 = *(__int16 *)(v3 + 84);
  v5 = *(_DWORD *)(v3 + 144);
  v6 = v5 - v4;
  v7 = v5 - v4 <= 0;
  result = v4 < v5;
  if ( v7 )
  {
    v10 = *(_DWORD *)(v3 + 144);
    if ( result != 0 )
      return result;
    v11 = a1 << 16;
    v12 = v2;
    a1 = (__int16)a1;
    do
    {
      do
      {
        SsGetSeqData(a1, v12 >> 16);
        v13 = *(_DWORD *)(v3 + 144);
        a1 = v11 >> 16;
      }
      while ( v13 == 0 );
      v14 = *(__int16 *)(v3 + 84);
      v10 += v13;
      result = v10 - v14;
    }
    while ( v10 < v14 );
  }
  else
  {
    result = *(unsigned __int16 *)(v3 + 82) - 1;
    if ( *(__int16 *)(v3 + 82) > 0 )
    {
      *(_WORD *)(v3 + 82) = result;
      return result;
    }
    if ( *(_WORD *)(v3 + 82) != 0 )
    {
      *(_DWORD *)(v3 + 144) = v6;
      return result;
    }
    v9 = *(_DWORD *)(v3 + 144);
    *(_WORD *)(v3 + 82) = *(_WORD *)(v3 + 84);
    result = v9 - 1;
  }
  *(_DWORD *)(v3 + 144) = result;
  return result;
}

