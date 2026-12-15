exe:main.o add.o del.o show.o modifydata.o savefile.o exit.o sortdata.o deleteall.o reverseprint.o countnode.o other.o
	cc main.o add.o del.o show.o modifydata.o savefile.o exit.o sortdata.o deleteall.o reverseprint.o countnode.o other.o -o exe
main.o:main.c 
	cc -c main.c
add.o:add.c
	cc -c add.c
del.o:del.c
	cc -c del.c
show.o:show.c
	cc -c show.c
modifydata.o:modifydata.c
	cc -c modifydata.c
savefile.o:savefile.c
	cc -c savefile.c
exit.o:exit.c
	cc -c exit.c
sortdata.o:sortdata.c
	cc -c sortdata.c
deleteall.o:deleteall.c
	cc -c deleteall.c
reverseprint.o:reverseprint.c
	cc -c reverseprint.c
countnode.o:countnode.c
	cc -c countnode.c
other.o:other.c
	cc -c other.c
clear:
	@echo "cleaning up..."
	@rm -vr *.o 
