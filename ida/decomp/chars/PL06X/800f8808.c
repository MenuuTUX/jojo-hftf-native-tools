// sub_800F8808
int __fastcall sub_800F8808(int a1)
{
  int v2; // $s1
  int v3; // $v1
  char v4; // $v0
  int v5; // $a0
  int v6; // $v1
  int result; // $v0

  ++*(_BYTE *)(a1 + 7);
  v2 = a1 + 688;
  sub_800268BC(a1, off_800FF7A0);
  v3 = *(unsigned __int8 *)(a1 + 509);
  *(_BYTE *)(a1 + 399) = 0;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  if ( v3 != 0 )
    v4 = sub_80025BF8() + 60;
  else
    v4 = *(_BYTE *)(v2 + 2);
  *(_BYTE *)(a1 + 400) = v4;
  sub_80024104(a1, 279);
  v5 = *(unsigned __int8 *)(a1 + 400);
  *(_BYTE *)(a1 + 399) = 0;
  do
  {
    v6 = *(unsigned __int8 *)(a1 + 399);
    if ( *((__int16 *)&unk_800F48BC + v6) >= v5 )
      break;
    *(_BYTE *)(a1 + 399) = v6 + 1;
  }
  while ( (unsigned __int8)(v6 + 1) < 4u );
  result = sub_800FA2C0(a1, 14);
  *(_BYTE *)(a1 + 543) = 0;
  return result;
}

