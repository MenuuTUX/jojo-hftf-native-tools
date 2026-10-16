// sub_800F8F38
int __fastcall sub_800F8F38(int a1)
{
  int v3; // $v0
  __int16 v4; // $v0

  if ( *(char *)(a1 + 77) == -1 || *(_BYTE *)(a1 + 543) != 0 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 368) + 380) + 513);
    return sub_800C1F38(a1);
  }
  else
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v3;
      if ( v3 << 16 == 0 )
      {
        v4 = *(_WORD *)(a1 + 12);
        *(_WORD *)(a1 + 14) = 14;
        *(_WORD *)(a1 + 12) = v4 - 1;
        sub_80024104(a1, 274);
      }
    }
    return sub_80026A04(a1);
  }
}

