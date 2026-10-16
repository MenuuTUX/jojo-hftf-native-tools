// sub_8002462C
char *__fastcall sub_8002462C(int a1, int a2)
{
  __int16 v2; // $v1
  int v3; // $a1

  v2 = a2;
  if ( *(unsigned __int8 *)(*(_DWORD *)(a1 + 368) + 5) < 2u && (v3 = a2 << 16, *(unsigned __int8 *)(a1 + 5) < 2u) )
    return sub_800241C0(a1, SHIWORD(v3));
  else
    return (char *)sub_80024B74(a1, v2);
}

