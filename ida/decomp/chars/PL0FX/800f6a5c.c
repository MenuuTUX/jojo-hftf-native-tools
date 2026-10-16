// sub_800F6A5C
int __fastcall sub_800F6A5C(int a1)
{
  __int16 v2; // $v1
  char v3; // $v0

  if ( sub_800F8DF4(a1, dword_800FCD88, a1 + 800) != 0 )
  {
    v2 = *(_WORD *)(a1 + 460);
    *(_WORD *)(a1 + 616) = 2;
    if ( (v2 & 0x4000) != 0 )
    {
      v3 = 3;
    }
    else
    {
      v3 = 1;
      if ( v2 < 0 )
      {
        *(_BYTE *)(a1 + 543) = 2;
LABEL_7:
        sub_800F66B8(a1);
        return 1;
      }
    }
    *(_BYTE *)(a1 + 543) = v3;
    goto LABEL_7;
  }
  return 0;
}

