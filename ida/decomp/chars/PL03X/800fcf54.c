// sub_800FCF54
int __fastcall sub_800FCF54(int a1)
{
  int v1; // $v1
  int result; // $v0
  char v3; // $v1

  *(_WORD *)(a1 + 240) += 4;
  v1 = *(char *)(a1 + 240);
  *(_WORD *)(a1 + 238) -= 7;
  if ( v1 < 0 )
    *(_WORD *)(a1 + 238) = 127;
  result = 1;
  if ( *(char *)(a1 + 238) >= 0 )
    return 0;
  v3 = *(_BYTE *)(a1 + 186);
  *(_WORD *)(a1 + 238) = 0;
  *(_BYTE *)(a1 + 176) = v3;
  return result;
}

