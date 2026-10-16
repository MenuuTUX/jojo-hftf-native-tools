// sub_800E05C0
int __fastcall sub_800E05C0(int a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      sub_800BB708(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result == 0 )
        return sub_800AF7EC(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 8;
    return sub_800268BC(a1, off_800E6784);
  }
  return result;
}

