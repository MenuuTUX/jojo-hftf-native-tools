// sub_800E41A0
int __fastcall sub_800E41A0(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800C33D4(a1);
  result = 1;
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    sub_800E6D38(a1, 13, *(unsigned __int8 *)(a1 + 519));
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(a1, 291);
    return sub_80029714((unsigned __int8 *)a1, 0xDu, 20);
  }
  return result;
}

