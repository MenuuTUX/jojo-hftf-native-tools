// sub_800FB520
char *sub_800FB520()
{
  int v0; // $a0
  char *result; // $v0
  int v2; // $s1
  char *v3; // $s2
  int i; // $s0
  char v5[8]; // [sp+10h] [-8h] BYREF

  v0 = byte_80066CA4 + 2;
  result = (char *)&dword_80073B40[v0];
  v2 = *((_DWORD *)result + 64);
  if ( v2 != 0 )
  {
    result = (char *)(v0 ^ 1);
    if ( *(_BYTE *)(v2 + 313) == 0 )
    {
      result = (char *)(4 * (_DWORD)result);
      v3 = (char *)dword_80073B40 + (_DWORD)result;
      do
      {
        for ( i = *((_DWORD *)v3 + 64); i != 0; i = *(_DWORD *)(i + 100) )
        {
          result = (char *)*(unsigned __int8 *)(i + 313);
          if ( *(_BYTE *)(i + 313) != 0 )
            break;
          v5[0] = 0;
          result = (char *)sub_800AA8E8(v2, i, v5);
          if ( result != nullptr )
          {
            sub_800AABEC(v2, i, v5[0]);
            *(_DWORD *)(v2 + 264) = i;
            *(_BYTE *)(v2 + 313) = 1;
            *(_DWORD *)(i + 264) = v2;
            *(_BYTE *)(i + 262) = *(_BYTE *)(v2 + 11);
            sub_800FB630(v2, i);
            result = sub_800C6F04(i);
          }
        }
        v2 = *(_DWORD *)(v2 + 100);
        if ( v2 == 0 )
          break;
        result = (char *)*(unsigned __int8 *)(v2 + 313);
      }
      while ( *(_BYTE *)(v2 + 313) == 0 );
    }
  }
  return result;
}

