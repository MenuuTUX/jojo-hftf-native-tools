// sub_800BB490
char *__fastcall sub_800BB490(int a1, char a2)
{
  int v2; // $a1
  unsigned int v3; // $v1
  char *result; // $v0
  int v5; // $v1

  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 33) += a2;
  v2 = *(_DWORD *)(a1 + 304);
  v3 = *(unsigned __int8 *)(v2 + 33);
  result = (char *)(v3 - 104);
  if ( v3 >= 0x69 )
  {
    *(_BYTE *)(v2 + 33) = (_BYTE)result;
    ++*(_BYTE *)(*(_DWORD *)(a1 + 304) + 34);
    v5 = *(_DWORD *)(a1 + 304);
    if ( *(unsigned __int8 *)(v5 + 34) < 0xAu )
    {
      return sub_800248C8(a1);
    }
    else
    {
      *(_BYTE *)(v5 + 34) = 10;
      *(_BYTE *)(*(_DWORD *)(a1 + 304) + 33) = 104;
      return (char *)104;
    }
  }
  return result;
}

