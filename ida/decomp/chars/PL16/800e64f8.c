// sub_800E64F8
int __fastcall sub_800E64F8(int a1)
{
  int v1; // $a0
  int result; // $v0
  int v3; // $v1
  __int16 v4; // $v1

  v1 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 376);
  result = 128;
  if ( *(_BYTE *)(v1 + 1) != 0 )
  {
    v3 = *(char *)(v1 + 78);
    if ( *(_BYTE *)(v1 + 78) == 0 )
    {
      *(_WORD *)(v1 + 30) = *(_WORD *)(v1 + 132);
LABEL_11:
      result = 128;
      goto LABEL_12;
    }
    if ( v3 == 1 )
    {
      v4 = 173;
      if ( *(_BYTE *)(v1 + 310) != 0 )
        v4 = 197;
LABEL_10:
      *(_WORD *)(v1 + 30) = v4;
      goto LABEL_11;
    }
    result = 128;
    if ( v3 == 2 )
    {
      v4 = 174;
      if ( *(_BYTE *)(v1 + 310) != 0 )
        v4 = 198;
      goto LABEL_10;
    }
  }
LABEL_12:
  *(_BYTE *)(v1 + 184) = 0x80;
  return result;
}

