// sub_800E125C
int __fastcall sub_800E125C(int a1)
{
  __int16 v2; // $v1
  char v3; // $v0

  if ( sub_800E35F4(a1, dword_800E7588, a1 + 800) != 0 )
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
        sub_800E0EB8(a1);
        return 1;
      }
    }
    *(_BYTE *)(a1 + 543) = v3;
    goto LABEL_7;
  }
  return 0;
}

