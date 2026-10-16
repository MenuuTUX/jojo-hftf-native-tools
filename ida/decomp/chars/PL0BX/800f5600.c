// sub_800F5600
int __fastcall sub_800F5600(int a1)
{
  int result; // $v0
  int v3; // $v1
  char v4; // $v0
  int v5; // $v1

  sub_80026A04(a1);
  result = *(char *)(a1 + 77);
  v3 = *(unsigned __int16 *)(a1 + 12) - result;
  *(_WORD *)(a1 + 12) = v3;
  if ( v3 << 16 == 0 )
  {
    v4 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 11;
    *(_BYTE *)(a1 + 7) = v4 + 1;
    sub_80024104(a1, 293);
    sub_800268BC(a1, (int)off_800FE58C);
    result = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 0);
    v5 = result;
    if ( result != 0 )
    {
      *(_DWORD *)(result + 128) = a1;
      result = *(unsigned __int8 *)(a1 + 520);
      *(_BYTE *)(v5 + 4) = result;
    }
  }
  return result;
}

