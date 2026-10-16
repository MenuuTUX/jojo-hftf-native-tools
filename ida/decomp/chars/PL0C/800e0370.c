// sub_800E0370
int __fastcall sub_800E0370(int a1)
{
  int v2; // $s0
  int v3; // $s2
  int result; // $v0
  int *v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(unsigned __int8 *)(v3 + 543);
    if ( result != 1 )
      return result;
    ++*(_BYTE *)(a1 + 8);
    goto LABEL_11;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    result = -2146566144;
    if ( *(_BYTE *)(a1 + 8) != 0 )
      return result;
    *(_BYTE *)(a1 + 8) = 1;
    v5 = (int *)off_800E689C;
    return sub_800268BC(a1, (int)v5);
  }
  result = 3;
  if ( v2 == 2 )
  {
LABEL_11:
    sub_800BB708(a1);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
    result = 2;
    if ( *(_BYTE *)(v3 + 543) != 2 )
      return result;
    ++*(_BYTE *)(a1 + 8);
    v5 = (int *)off_800E68A4;
    return sub_800268BC(a1, (int)v5);
  }
  if ( v2 == 3 )
  {
    sub_800BB708(a1);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
    result = 2293760;
    if ( *(_BYTE *)(v3 + 543) == 3 )
    {
      *(_DWORD *)(a1 + 108) = 2293760;
      return sub_800AF7EC(a1);
    }
  }
  return result;
}

