// sub_800147EC
int __fastcall sub_800147EC(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 5) == 0 )
  {
    LOBYTE(result) = *(_BYTE *)(a1 + 33) - 1;
    *(_BYTE *)(a1 + 33) = result;
    result = (unsigned __int8)result;
    if ( (_BYTE)result != 0 )
      return result;
    ++*(_BYTE *)(a1 + 5);
  }
  result = *(char *)(a1 + 21);
  if ( *(_BYTE *)(a1 + 21) == 0 )
  {
    v3 = sub_800472FC();
    *(_DWORD *)(a1 + 12) = v3;
    if ( v3 == 0 )
      *(_DWORD *)(a1 + 12) = 255;
    v4 = *(_DWORD *)(a1 + 12);
    if ( v4 == 255 )
    {
      *(_BYTE *)(a1 + 30) = 17;
      sub_80015BBC(a1);
      v5 = *(unsigned __int8 *)(a1 + 3);
      *(_BYTE *)(a1 + 33) = -106;
      result = v5 + 1;
      *(_BYTE *)(a1 + 3) = result;
      return result;
    }
    if ( v4 == 1 )
    {
      *(_BYTE *)(a1 + 30) = 4;
      sub_80015BBC(a1);
      *(_BYTE *)(a1 + 22) = 1;
      result = -1;
LABEL_13:
      *(_BYTE *)(a1 + 1) = -1;
      *(_BYTE *)(a1 + 5) = 0;
      return result;
    }
    if ( (*(_BYTE *)(a1 + 23) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 30) = 20;
      sub_80015BBC(a1);
      result = -1;
      *(_BYTE *)(a1 + 22) = 1;
      goto LABEL_13;
    }
    *(_BYTE *)(a1 + 22) = 1;
    *(_BYTE *)(a1 + 1) = -1;
    *(_BYTE *)(a1 + 5) = 1;
    return -1;
  }
  return result;
}

