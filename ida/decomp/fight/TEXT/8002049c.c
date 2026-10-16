// sub_8002049C
int __fastcall sub_8002049C(int a1)
{
  __int16 v2; // $s4
  _WORD *v3; // $s2
  __int16 v4; // $s3
  _WORD *v5; // $s1
  unsigned __int16 v6; // $v0
  int v7; // $a0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 46);
  v3 = *(_WORD **)(4 * *(unsigned __int16 *)(a1 + 44) + *(_DWORD *)(*(_DWORD *)(a1 + 152) + 172));
  v4 = *(_WORD *)(a1 + 48);
  v5 = v3 + 2;
  while ( 1 )
  {
    *(_WORD *)(a1 + 46) = v2 + *v3;
    *(_WORD *)(a1 + 48) = v4 - *(v5 - 1);
    v6 = *v5 & 0x7FFF;
    *(_WORD *)(a1 + 44) = v6;
    v7 = *(_WORD *)(a1 + 44) & 0x4000;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 24) + 12 * v6;
    if ( v7 == 0 )
    {
      if ( *(_BYTE *)(a1 + 60) == 3 )
        sub_8001FF94(a1);
      else
        sub_8001F974(a1);
    }
    result = *v5 & 0x8000;
    v5 += 3;
    if ( result != 0 )
      break;
    v3 += 3;
  }
  return result;
}

