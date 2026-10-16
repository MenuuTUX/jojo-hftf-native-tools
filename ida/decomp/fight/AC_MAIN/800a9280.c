// sub_800A9280
int __fastcall sub_800A9280(int a1)
{
  int result; // $v0
  int v3; // $s4
  int v4; // $s0
  int i; // $s3
  bool v6; // dc
  __int16 v7; // $v0
  char v8[8]; // [sp+10h] [-8h] BYREF

  result = *(unsigned __int8 *)(a1 + 517);
  v3 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 517) != 0 )
  {
    v4 = dword_80073B40[((*(char *)(a1 + 310) + 2) ^ 1) + 64];
    result = 48 * *(unsigned __int8 *)(a1 + 312);
    for ( i = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + result; v4 != 0; v4 = *(_DWORD *)(v4 + 100) )
    {
      v6 = !sub_800AA8E8(a1, v4, v8);
      result = 31;
      if ( !v6 && *(_BYTE *)(i + 5) != 31 )
      {
        sub_800AABEC(a1, v4, v8[0]);
        v7 = *(_WORD *)(v4 + 362);
        *(_DWORD *)(v4 + 264) = a1;
        *(_WORD *)(v4 + 362) = v7 - 10;
        *(_BYTE *)(a1 + 313) = 4;
        *(_BYTE *)(a1 + 325) = 10;
        *(_BYTE *)(v3 + 325) = 10;
        result = 6;
        if ( *(_BYTE *)(v4 + 311) == 6 )
          result = sub_800A938C(a1, v4);
      }
    }
  }
  return result;
}

