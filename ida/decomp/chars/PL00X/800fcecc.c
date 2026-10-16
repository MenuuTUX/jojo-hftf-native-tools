// sub_800FCECC
int __fastcall sub_800FCECC(int a1)
{
  int v2; // $v0
  int result; // $v0
  char v4; // $v1
  int v5; // $v0
  int v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      v4 = *(_BYTE *)(a1 + 228);
      *(_BYTE *)(a1 + 224) += 4;
      v5 = *(unsigned __int8 *)(a1 + 232);
      *(_BYTE *)(a1 + 228) = v4 + 4;
      v6 = *(char *)(a1 + 224);
      result = v5 + 4;
      *(_BYTE *)(a1 + 232) = result;
      if ( v6 < 0 )
      {
        result = *(unsigned __int8 *)(a1 + 6) + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 12) = 2;
    return 2;
  }
  return result;
}

