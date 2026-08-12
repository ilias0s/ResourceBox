class resourcebox
{
private:
	int* data;
	size_t size=0;
public:
	resourcebox();
	resourcebox(int capacity);
	~resourcebox();
	void set(int index, int value);
	int get(int index);
};