// sub_800FBF40
int __fastcall sub_800FBF40(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int *v5; // $a1

  v2 = *(unsigned __int8 *)(a1 + 9);
  v3 = *(_DWORD *)(a1 + 368);
  result = 1;
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 9) = 1;
    *(_WORD *)(a1 + 238) = 63;
    *(_WORD *)(a1 + 240) = 63;
    if ( *(_BYTE *)(v3 + 529) != 0 )
    {
      if ( (sub_80025BF8() & 1) != 0 )
      {
        sub_80024104(a1, 260);
        v5 = (int *)off_80102A50;
      }
      else
      {
        sub_80024104(a1, 277);
        v5 = (int *)off_80102A54;
      }
    }
    else
    {
      v5 = (int *)off_8010293C;
    }
    return sub_800268BC(a1, (int)v5);
  }
  return result;
}

