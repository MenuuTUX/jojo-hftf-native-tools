// DrawPrim
void DrawPrim(void *p)
{
  int v2; // $s1

  v2 = *((unsigned __int8 *)p + 3);
  (*(void (__fastcall **)(int))((char *)&off_8005C0E4 + (_DWORD)off_8005C0E8 + 2147106648))(0);
  (*(void (__fastcall **)(int *, int))((char *)&off_8005C0BC[536776662] + (_DWORD)off_8005C0E8))((int *)p + 1, v2);
}

