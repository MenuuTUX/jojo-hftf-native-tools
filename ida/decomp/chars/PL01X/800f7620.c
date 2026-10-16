// sub_800F7620
int __fastcall sub_800F7620(int a1)
{
  unsigned __int8 v2; // $v0
  int v3; // $a0
  int v4; // $v1
  bool v5; // dc
  char v6; // $v0
  int v7; // $v1
  int *v8; // $a1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2;
  v5 = v2 != 0;
  v6 = v2 + 1;
  if ( v5 )
  {
    result = 1;
    if ( v4 == 1 )
    {
      if ( *(_BYTE *)(a1 + 507) == 1 )
      {
        *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
        sub_800BB708(a1);
      }
      return sub_80026A04(a1);
    }
  }
  else
  {
    v7 = *(unsigned __int8 *)(a1 + 507);
    *(_BYTE *)(a1 + 8) = v6;
    if ( v7 != 0 )
      v8 = (int *)off_800FFAA4;
    else
      v8 = (int *)off_800FFA50;
    return sub_800268BC(a1, (int)v8);
  }
  return result;
}

