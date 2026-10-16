// sub_800E09C8
int __fastcall sub_800E09C8(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v1
  int *v6; // $a1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 518);
    *(_BYTE *)(a1 + 8) = v4;
    if ( v5 != 0 )
    {
      if ( v5 == 8 )
        v6 = (int *)off_800EA934;
      else
        v6 = (int *)off_800EA8F0;
    }
    else
    {
      v6 = (int *)off_800EA8D8;
    }
    return sub_800268BC(a1, (int)v6);
  }
  return result;
}

