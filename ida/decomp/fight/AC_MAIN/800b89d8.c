// sub_800B89D8
_DWORD *__fastcall sub_800B89D8(int a1, int a2)
{
  int v4; // $a2
  int v5; // $t1
  int v6; // $t0
  int v7; // $a1
  int v8; // $a0
  _DWORD *result; // $v0

  v4 = 0;
  v5 = 0;
LABEL_2:
  v6 = v5 + 1;
  while ( 1 )
  {
    v5 = v6;
    v7 = *(unsigned __int16 *)(a2 + 4);
    v8 = *(char *)(*(_DWORD *)a2 + v7);
    LOWORD(v7) = v7 + *((char *)dword_800CB648 + (v8 & 0x7F));
    ++*(_BYTE *)(a2 + 6);
    *(_WORD *)(a2 + 4) = v7;
    if ( (char)v8 == 3 || v8 == 8 || (char)v6 >= 100 )
      return sub_800B7BB0(a1);
    if ( (v8 & 0x80) != 0 )
    {
      ++v4;
      goto LABEL_2;
    }
    if ( v8 == 13 )
    {
      result = (_DWORD *)(v4 << 24);
      ++v6;
      if ( v4 << 24 == 0 )
        return result;
    }
    else
    {
      ++v6;
      if ( v8 == 14 )
      {
        result = (_DWORD *)(v4 << 24);
        if ( v4 << 24 == 0 )
          return result;
        --v4;
      }
    }
  }
}

