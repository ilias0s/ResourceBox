class resourcebox
{
private:
	int* data;
	size_t size=0;
public:
	resourcebox();
	resourcebox(int capacity);
	~resourcebox();
	resourcebox(const resourcebox& other);
	resourcebox& operator=(resourcebox& other);
	resourcebox(resourcebox&& other);
	resourcebox& operator=(resourcebox&& other);
	void set(int index, int value);
	int get(int index);
};