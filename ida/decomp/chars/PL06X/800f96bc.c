// sub_800F96BC
int __fastcall sub_800F96BC(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int v4; // $v1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 380);
  sub_80026A04(a1);
  v4 = *(char *)(a1 + 77);
  if ( v4 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 78) = -16;
    *(_BYTE *)(v2 + 78) = -16;
    return sub_800FA2C0(a1, 18);
  }
  else
  {
    result = -1;
    if ( v4 >= 2 )
    {
      result = -16;
      if ( v4 == 2 )
      {
        *(_BYTE *)(a1 + 78) = -16;
        *(_BYTE *)(v2 + 78) = -16;
      }
    }
    else if ( v4 == -1 )
    {
      if ( *(_BYTE *)(a1 + 313) == 1 )
      {
        ++*(_BYTE *)(a1 + 7);
        return sub_800268BC(a1, (int)off_800FF784);
      }
      else
      {
        *(_BYTE *)(v2 + 410) = *(_BYTE *)(v3 + 513);
        *(_BYTE *)(a1 + 410) = *(_BYTE *)(v3 + 513);
        return sub_800C1F38(a1);
      }
    }
  }
  return result;
}

