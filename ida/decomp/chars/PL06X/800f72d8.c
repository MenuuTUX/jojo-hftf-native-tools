// sub_800F72D8
int __fastcall sub_800F72D8(int a1)
{
  int result; // $v0
  int v2; // $a2
  unsigned __int8 v3; // $a1
  int *v4; // $a1

  result = *(unsigned __int8 *)(a1 + 513);
  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 513) == 0 )
  {
    v3 = *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513);
    result = *(unsigned __int8 *)(a1 + 410);
    if ( v3 != result )
    {
      *(_BYTE *)(a1 + 410) = v3;
      if ( v3 == 0 )
      {
        if ( *(_BYTE *)(a1 + 515) != 0 )
        {
          v4 = (int *)off_800FF568;
        }
        else if ( *(_BYTE *)(a1 + 508) == 1 )
        {
          v4 = (int *)off_800FF4D4;
          if ( *(_BYTE *)(a1 + 517) != 0 )
            a1 = v2;
        }
        else
        {
          v4 = (int *)off_800FF830;
          if ( *(_BYTE *)(a1 + 517) != 0 )
            a1 = v2;
        }
        return sub_800268BC(a1, (int)v4);
      }
    }
  }
  return result;
}

