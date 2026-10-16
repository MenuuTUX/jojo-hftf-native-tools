// sub_80010914
void __fastcall sub_80010914(__int16 a1)
{
  _WORD *v1; // $v1

  v1 = (_WORD *)dword_80066294;
  *(_WORD *)(dword_80066294 + 2) = a1;
  *v1 = 1;
  ChangeTh();
}

