// sub_800E37E8
int __fastcall sub_800E37E8(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v0
  __int16 v5; // $v1

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  *(_WORD *)(a1 + 256) = 0;
  if ( v2 == -1 )
  {
    ++*(_BYTE *)(a1 + 7);
    sub_80024104(a1, 109);
    result = 1;
  }
  else
  {
    v4 = *(_WORD *)(a1 + 12);
    v5 = v4 + 1;
    result = v4 & 1;
    *(_WORD *)(a1 + 12) = v5;
  }
  *(_BYTE *)(a1 + 1) = result;
  return result;
}

