// sub_800B85BC
int __fastcall sub_800B85BC(int a1)
{
  int *v2; // $s1
  int v3; // $v0
  int result; // $v0
  char v5; // $v0
  _BYTE *v6; // $a0
  int v7; // $v0
  int v8; // $v0
  _BYTE v9[8]; // [sp+10h] [-8h] BYREF

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  if ( *((_BYTE *)v2 + 82) != 0 )
  {
    if ( *((_BYTE *)v2 + 82) == 1
      && (unsigned __int16)(*(_WORD *)(v2[17] + 106) - (*(_WORD *)(a1 + 106) - *((_WORD *)v2 + 55))) < 2 * *((unsigned __int16 *)v2 + 55) )
    {
      v5 = *((_BYTE *)v2 + 114);
      ++*((_BYTE *)v2 + 82);
      *(_BYTE *)(a1 + 518) = v5;
      sub_800B7210(a1);
      v6 = (_BYTE *)a1;
      if ( *(__int16 *)(a1 + 118) < 0 )
      {
        v7 = *(__int16 *)(a1 + 110);
        *(_WORD *)(a1 + 470) = 0;
        result = v7 < 49;
        *(_WORD *)(a1 + 460) = 0;
        if ( result == 0 )
          return result;
        v6 = (_BYTE *)a1;
      }
      if ( sub_800B993C(v6, v9, *(_BYTE *)(a1 + 518)) != 0 )
      {
        if ( *(_BYTE *)(a1 + 507) != 0 )
        {
          result = sub_800BAE00(a1, 0, 0);
          if ( result == 0 )
            return result;
          v8 = *(_DWORD *)(a1 + 300);
          *(_BYTE *)(a1 + 528) = 0;
        }
        else
        {
          result = sub_800BAE00(a1, 0, 0);
          if ( result == 0 )
            return result;
          v8 = *(_DWORD *)(a1 + 300);
          *(_BYTE *)(a1 + 528) = 0;
          *(_BYTE *)(a1 + 520) = 0;
        }
        (*(void (__fastcall **)(int, _DWORD))(v8 + 104))(a1, v9[0]);
      }
    }
  }
  else
  {
    *(_WORD *)(a1 + 470) = 0;
    *(_WORD *)(a1 + 460) = 0;
    v3 = *((unsigned __int16 *)v2 + 48) - 1;
    *((_WORD *)v2 + 48) = v3;
    result = v3 << 16;
    if ( result != 0 )
      return result;
    ++*((_BYTE *)v2 + 82);
  }
  result = *(unsigned __int8 *)(a1 + 506);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 460) = 0;
  if ( result == 0 )
  {
    *((_BYTE *)v2 + 81) = 1;
    return 1;
  }
  return result;
}

