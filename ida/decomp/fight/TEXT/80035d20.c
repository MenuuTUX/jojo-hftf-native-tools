// ResetGraph
int ResetGraph(int mode)
{
  if ( (mode & 7) != 3 )
  {
    if ( (mode & 7u) >= 4 )
    {
      if ( (mode & 7) != 5 )
        goto LABEL_9;
LABEL_8:
      sub_80038C28(&byte_8005C0F0, 0, 128);
      ResetCallback();
      GPU_cw();
      byte_8005C0F0 = sub_80038344(mode);
      byte_8005C0F1 = 1;
      word_8005C0F4 = word_8005C170[2 * (unsigned __int8)byte_8005C0F0];
      word_8005C0F6 = word_8005C17C[2 * (unsigned __int8)byte_8005C0F0];
      sub_80038C28(dword_8005C100, -1, 92);
      sub_80038C28(&word_8005C15C, -1, 20);
      return (unsigned __int8)byte_8005C0F0;
    }
    if ( (mode & 7) != 0 )
    {
LABEL_9:
      if ( (unsigned __int8)byte_8005C0F2 >= 2u )
        off_8005C0EC("ResetGraph(%d)...\n", mode);
      return (*(int (__fastcall **)(int))((char *)&off_8005C0DC[536776662] + (_DWORD)off_8005C0E8))(1);
    }
  }
  printf("ResetGraph:jtb=%08x,env=%08x\n", &off_8005C0A8, &byte_8005C0F0);
  goto LABEL_8;
}

