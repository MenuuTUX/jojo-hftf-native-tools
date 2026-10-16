// sub_800F4A04
int __fastcall sub_800F4A04(int a1, unsigned __int16 a2)
{
  int result; // $v0
  int v5; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 || (result = sub_80025BF8() & 1) == 0 )
  {
    v5 = *((__int16 *)dword_800FB14C + a2);
    result = -1;
    if ( v5 != -1 )
      return (int)sub_80024104(a1, v5);
  }
  return result;
}

