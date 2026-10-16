// sub_800C6748
int __fastcall sub_800C6748(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v1 + 18) + 44;
    v2 = 1;
    if ( word_800CD762 <= 0 )
      v2 = 3;
  }
  else
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v1 + 18) - 140;
    v2 = 2;
    if ( word_800CD3D2 <= 0 )
      v2 = 4;
  }
  *(_WORD *)(a1 + 14) = v2;
  result = *(unsigned __int16 *)(v1 + 22);
  *(_WORD *)(a1 + 22) = result;
  return result;
}

