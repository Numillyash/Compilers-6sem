cd sources

make

cd ..

for f in samples/*.html
do
	if [ -f "$f" ]
	then
		echo "\"$f\""
		./sources/file.out < "$f"
	fi
done

cd sources

rm -r *.c *.h *.out*

cd ..
