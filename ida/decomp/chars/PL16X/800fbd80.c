// sub_800FBD80
int __fastcall sub_800FBD80(int a1)
{
  int v2; // $s0
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(char *)(a1 + 77) == -1 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  sub_80026A04(a1);
  v4 = *(char *)(a1 + 78);
  if ( v4 == 2 )
  {
    v5 = 173;
    if ( *(_BYTE *)(v2 + 310) != 0 )
      v5 = 197;
  }
  else
  {
    if ( v4 != 3 )
    {
      *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 132);
      goto LABEL_11;
    }
    v5 = 174;
    if ( *(_BYTE *)(v2 + 310) != 0 )
      v5 = 198;
  }
  *(_WORD *)(a1 + 30) = v5;
LABEL_11:
  result = *(_BYTE *)(a1 + 78) & 0x80;
  *(_BYTE *)(a1 + 184) = result;
  return result;
}

