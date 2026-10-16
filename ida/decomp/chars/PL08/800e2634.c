// sub_800E2634
int __fastcall sub_800E2634(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  char v5; // $a2

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = -1;
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  v4 = v2 & 0xF0;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = 128;
    if ( v4 == 128 )
    {
      v5 = *(_BYTE *)(a1 + 77);
      *(_BYTE *)(a1 + 8) = 1;
      return sub_800E72F0(a1, 0, v5 & 0xF);
    }
  }
  return result;
}

