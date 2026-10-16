// sub_800E00E0
int __fastcall sub_800E00E0(int a1, char *a2)
{
  __int16 v2; // $v1
  char v3; // $v0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 16);
  *a2 = 0;
  if ( v2 < 0 )
  {
    v3 = 3;
  }
  else
  {
    v3 = 4;
    if ( (v2 & 0x2000) == 0 )
      goto LABEL_5;
  }
  *a2 = v3;
LABEL_5:
  if ( (v2 & 0x1000) != 0 )
  {
    *a2 = 1;
    return 1;
  }
  else
  {
    result = 2;
    if ( (v2 & 0x4000) != 0 )
      *a2 = 2;
  }
  return result;
}

