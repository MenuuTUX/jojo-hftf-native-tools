// sub_800E5808
int __fastcall sub_800E5808(int a1)
{
  _BYTE *v2; // $s0
  char v3; // $v0
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 348);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 77) == 1 && *(_BYTE *)(a1 + 354) != 0 )
  {
    sub_80026AFC(a1);
    *(_BYTE *)(a1 + 354) = 0;
    v2[355] = 0;
    v3 = *(_BYTE *)(a1 + 11);
    v2[7] = 28;
    v2[6] = 1;
    v2[8] = 0;
    v2[328] = -125;
    v2[325] = 0;
    v2[331] = 0;
    v2[345] = 1;
    v2[262] = v3;
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    sub_800C1F38(a1);
  }
  result = *(unsigned __int8 *)(a1 + 79);
  if ( *(unsigned __int8 *)(a1 + 396) != result )
  {
    sub_800C9608((int)v2, 3, v2[50] - 1);
    result = *(unsigned __int8 *)(a1 + 79);
    *(_BYTE *)(a1 + 396) = result;
  }
  return result;
}

