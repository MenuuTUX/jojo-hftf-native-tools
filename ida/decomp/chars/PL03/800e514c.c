// sub_800E514C
int __fastcall sub_800E514C(int a1)
{
  char v2; // $v1
  int v3; // $v0
  int v4; // $s1
  char v5; // $v0

  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(_BYTE *)(a1 + 186);
  ++*(_BYTE *)(a1 + 8);
  v3 = *(unsigned __int8 *)(a1 + 518);
  v4 = a1 + 396;
  *(_BYTE *)(a1 + 516) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 176) = v2;
  if ( (unsigned int)(v3 - 13) >= 2 )
  {
    sub_800268BC(a1, (int)off_800ED6C8);
    v5 = 72;
    if ( *(_BYTE *)(a1 + 519) == 2 )
      v5 = 77;
  }
  else
  {
    sub_800268BC(a1, (int)off_800ED6B4);
    v5 = 67;
  }
  *(_BYTE *)(v4 + 8) = v5;
  sub_800BB2A4(a1, *(_BYTE *)(v4 + 8));
  ++*(_BYTE *)(v4 + 8);
  return sub_800BB30C(a1);
}

