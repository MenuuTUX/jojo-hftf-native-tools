// sub_800E15D8
int __fastcall sub_800E15D8(int a1)
{
  int result; // $v0
  int v3; // $v1

  result = *(unsigned __int8 *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_80026A04(a1);
    v3 = *(char *)(a1 + 77);
    if ( v3 == 1 )
    {
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) = result;
    }
    else
    {
      result = -1;
      if ( v3 >= 2 )
      {
        result = 2;
        if ( v3 == 2 )
          return sub_800BB648((_DWORD *)a1);
      }
      else if ( v3 == -1 )
      {
        return sub_800C1F38(a1);
      }
    }
  }
  return result;
}

