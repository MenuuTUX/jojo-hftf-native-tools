// sub_800F6560
int __fastcall sub_800F6560(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $v1
  int *v5; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 543) = *(_BYTE *)(v2 + 543);
    return sub_800268BC(a1, off_80100124);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
    sub_800BB708(a1);
    sub_80026A04(a1);
    v4 = *(unsigned __int8 *)(v2 + 543);
    if ( *(unsigned __int8 *)(a1 + 543) == v4 )
      goto LABEL_16;
    *(_BYTE *)(a1 + 543) = v4;
    if ( (unsigned __int8)v4 == 2 )
    {
      v5 = (int *)off_800FFF78[0];
    }
    else if ( (unsigned __int8)v4 >= 3u )
    {
      if ( (unsigned __int8)v4 != 3 )
      {
LABEL_16:
        result = 8;
        if ( *(_BYTE *)(v2 + 506) != 8 )
          return sub_800AF7EC(a1);
        return result;
      }
      v5 = (int *)off_8010012C;
    }
    else
    {
      if ( (unsigned __int8)v4 != 1 )
        goto LABEL_16;
      v5 = (int *)off_80100128;
    }
    sub_800268BC(a1, (int)v5);
    goto LABEL_16;
  }
  return result;
}

