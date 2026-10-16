// sub_800E6670
int __fastcall sub_800E6670(int a1)
{
  int v1; // $s0
  int *v2; // $a1
  int result; // $v0

  v1 = a1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    sub_80026A04(a1);
    LOWORD(result) = *(_WORD *)(v1 + 12) - 1;
    *(_WORD *)(v1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result != -1 )
      return result;
    sub_800C1F38(v1);
    v2 = (int *)off_800EEA78;
    a1 = v1;
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 90;
    v2 = (int *)off_800EECBC;
  }
  return sub_800268BC(a1, (int)v2);
}

