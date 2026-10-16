// sub_800FD358
int __fastcall sub_800FD358(int a1)
{
  int result; // $v0
  int v3; // $s1
  unsigned int v4; // $v1

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 3) == 2 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0xFFFF00) != 0x100 )
      {
LABEL_7:
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
        return result;
      }
      v4 = *(unsigned __int16 *)(a1 + 240);
      if ( v4 < 0x48 )
        *(_WORD *)(a1 + 240) = v4 + 8;
    }
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    goto LABEL_7;
  }
  return result;
}

