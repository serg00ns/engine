#include <iostream>
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>



VkInstance *vulkan_create_instance()
{
	VkInstance *instance;

	instance = new VkInstance;
	VkInstanceCreateInfo cinfo;
	cinfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
	cinfo.pApplicationInfo = NULL;
	uint32_t glfwExtensionCount = 0;
	const char **glfwExtensions;

	glfwExtensions = glfwGetRequiredInstanceExtensions(&glfwExtensionCount);
	cinfo.enabledExtensionCount = glfwExtensionCount;
	cinfo.ppEnabledExtensionNames = glfwExtensions;
	cinfo.enabledLayerCount = 0;
	VkResult result = vkCreateInstance(&cinfo, NULL, instance);
	if (result == VK_SUCCESS)
		std::cout << "done!" << std::endl;
	else
		std::cout << "no done !:(" << std::endl;
	return instance;
}



int main()
{
	GLFWwindow* window;

	if (!glfwInit())
		return -1;
	window = glfwCreateWindow(800, 800, "hello", NULL, NULL);
	if (!window)
	{
		glfwTerminate();
		return -1;
	}

	
	glfwMakeContextCurrent(window);
	int state = 0;
	VkInstance *inst = vulkan_create_instance();
	std::cout << inst << std::endl;
	while(!state)
	{
		state = glfwWindowShouldClose(window);
		glfwPollEvents();
	}
	vkDestroyInstance(*inst, NULL);
	glfwTerminate();
	delete inst;
	std::cout << "all Cleaned Up" << std::endl;
	return 0;
}
