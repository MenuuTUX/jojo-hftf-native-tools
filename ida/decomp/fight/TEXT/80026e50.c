// sub_80026E50
char *__fastcall sub_80026E50(int a1)
{
  int v1; // $v1
  char *result; // $v0
  unsigned __int16 *v3; // $a1
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 42) != 0 )
  {
    v1 = *(_DWORD *)(a1 + 60);
    *(_WORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 79) = 0;
    if ( (v1 & 3) != 0 )
      *(_DWORD *)(a1 + 60) = v1 + 2;
    result = *(char **)(*(_DWORD *)(a1 + 60) + 4);
    *(_DWORD *)(a1 + 60) = result;
  }
  else
  {
    v3 = *(unsigned __int16 **)(a1 + 60);
    v4 = HIBYTE(*v3);
    result = (char *)v3 + v4;
    if ( ((unsigned __int8)v3 & 3) != 0 )
      result = (char *)v3 + v4 + 2;
    *(_DWORD *)(a1 + 60) = result;
  }
  return result;
}

