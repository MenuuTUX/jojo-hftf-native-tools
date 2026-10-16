// sub_800C6524
int __fastcall sub_800C6524(int a1)
{
  int v2; // $s1
  int *v3; // $a0
  __int16 v4; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 3) != 0 )
  {
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) + 184;
    v3 = &dword_800CE0E0;
    v4 = 2 * byte_800CE217 + 44;
  }
  else
  {
    v3 = dword_800CDD50;
    *(_WORD *)(a1 + 18) = *(_WORD *)(v2 + 18) - 184;
    v4 = 2 * byte_800CDE87 + 43;
  }
  *(_WORD *)(a1 + 14) = v4;
  sub_800C6180((int)v3);
  result = *(unsigned __int16 *)(v2 + 22);
  *(_WORD *)(a1 + 22) = result;
  return result;
}

