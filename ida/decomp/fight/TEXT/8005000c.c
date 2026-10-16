// sub_8005000C
int __fastcall sub_8005000C(int a1)
{
  int v1; // $v1
  int result; // $v0
  unsigned __int8 *v3; // $v0

  v1 = *(unsigned __int8 *)(a1 + 69) - 3;
  if ( *(_BYTE *)(a1 + 55) != 0 )
  {
    if ( *(_BYTE *)(a1 + 55) != 77 )
    {
      result = 0;
      if ( v1 < *(unsigned __int8 *)(a1 + 54) )
        return *(unsigned __int8 *)(*(_DWORD *)(a1 + 44) + v1);
      return result;
    }
    result = 255;
    if ( v1 >= *(unsigned __int8 *)(a1 + 54) )
      return result;
    v3 = (unsigned __int8 *)(*(_DWORD *)(a1 + 44) + v1);
    return *v3;
  }
  if ( v1 >= 6 || (result = 0, *(_BYTE *)(a1 + v1 + 87) != 0) )
  {
    result = 0;
    if ( v1 < *(unsigned __int8 *)(a1 + 52) )
    {
      v3 = (unsigned __int8 *)(*(_DWORD *)(a1 + 40) + v1);
      return *v3;
    }
  }
  return result;
}

