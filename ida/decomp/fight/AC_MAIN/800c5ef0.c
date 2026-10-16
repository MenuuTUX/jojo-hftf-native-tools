// sub_800C5EF0
int __fastcall sub_800C5EF0(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v1 + 18) + 54;
    v3 = dword_800CE210;
    if ( *(unsigned __int8 *)(dword_800CE210 + 34) >= 0xBu )
    {
      v4 = 42;
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  if ( *(unsigned __int8 *)(dword_800CDE80[0] + 34) < 0xAu )
    v2 = *(_WORD *)(v1 + 18) - 32;
  else
    v2 = *(_WORD *)(v1 + 18) - 40;
  *(_WORD *)(a1 + 18) = v2;
  v3 = dword_800CDE80[0];
  if ( *(unsigned __int8 *)(dword_800CDE80[0] + 34) < 0xBu )
  {
LABEL_8:
    v4 = *(unsigned __int8 *)(v3 + 34) + 32;
    goto LABEL_10;
  }
  v4 = 42;
LABEL_10:
  *(_WORD *)(a1 + 14) = v4;
  result = *(unsigned __int16 *)(v1 + 22) + 8;
  *(_WORD *)(a1 + 22) = result;
  return result;
}

