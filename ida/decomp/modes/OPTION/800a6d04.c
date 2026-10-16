// sub_800A6D04
void __fastcall sub_800A6D04(int a1, int a2, int a3)
{
  __int16 v3; // $v0
  int v4; // $s0
  int v5; // $a0
  char v6; // $a0
  unsigned __int8 v7; // $a1
  int v8; // $v1
  int *v9; // $v1
  int *v10; // $v0

  v5 = *(unsigned __int8 *)(v4 + 9);
  *(_WORD *)(v4 + 110) = *(_WORD *)(a3 + 110) + (v3 | 2);
  if ( LOBYTE(dword_800782B8[325 * v5 + 4]) == 0 )
  {
    *(_BYTE *)(v4 + 1) = 0;
    goto LABEL_9;
  }
  v6 = *(_BYTE *)(v4 + 8);
  v7 = *(_BYTE *)(v4 + 9);
  *((_BYTE *)&dword_800CDD50[536660140] + v4 + 1) = 1;
  sub_80016B34(v6, v7);
  if ( (unsigned __int8)byte_800CDD54[v4 + 2146640560] >= 4u )
  {
    v9 = (int *)*((char *)&dword_800CD250[-121817]
                + 3 * *((unsigned __int8 *)&dword_800D0880[536657378] + v4 + 1)
                + *((unsigned __int8 *)&dword_800D0880[536657377] + v4));
    LOWORD(v10) = (_WORD)v9 - 30;
    if ( v9 != &dword_800CD288[536660838] )
    {
LABEL_8:
      *(_WORD *)((char *)&dword_800CD274[536660839] + v4) = (_WORD)v10;
LABEL_9:
      __asm { jr      $ra }
    }
  }
  else
  {
    v8 = *(char *)(5 * (unsigned __int8)byte_800CDD59[v4 + 2146640560]
                 - 2147130660
                 + (unsigned __int8)byte_800CDD54[v4 + 2146640560]);
    if ( v8 != 32 )
    {
      *(_WORD *)((char *)&dword_800CDD5C[536660141] + v4) = v8 - 30;
      goto LABEL_9;
    }
  }
  v10 = &dword_800D50EC[536660933];
  goto LABEL_8;
}

