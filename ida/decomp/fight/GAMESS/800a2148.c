// sub_800A2148
void __fastcall sub_800A2148(
        unsigned __int8 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  if ( dword_80073B40[a1] != 0 )
    JUMPOUT(0x800A2194);
  __asm { jr      $ra }
}

