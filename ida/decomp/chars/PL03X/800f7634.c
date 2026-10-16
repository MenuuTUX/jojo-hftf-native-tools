// sub_800F7634
int __fastcall sub_800F7634(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
      sub_800BB708(a1);
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, off_80100150);
  }
  return result;
}

