// sub_800B8AC4
_DWORD *__fastcall sub_800B8AC4(int a1, int a2)
{
  int v4; // $a3
  int v5; // $t1
  int i; // $t0
  int v7; // $a1
  int v8; // $a0
  _DWORD *result; // $v0

  v4 = 0;
  v5 = 0;
LABEL_2:
  for ( i = v5 + 1; ; ++i )
  {
    v5 = i;
    v7 = *(unsigned __int16 *)(a2 + 4);
    v8 = *(char *)(*(_DWORD *)a2 + v7);
    LOWORD(v7) = v7 + *((char *)dword_800CB648 + (v8 & 0x7F));
    ++*(_BYTE *)(a2 + 6);
    *(_WORD *)(a2 + 4) = v7;
    if ( (char)v8 == 3 || v8 == 8 || (char)i >= 100 )
      break;
    if ( (v8 & 0x80) != 0 )
    {
      ++v4;
      goto LABEL_2;
    }
    if ( v8 == 13 )
      goto LABEL_2;
    if ( v8 == 14 )
    {
      result = (_DWORD *)(v4 << 24);
      if ( v4-- << 24 == 0 )
        return result;
    }
  }
  return sub_800B7BB0(a1);
}

