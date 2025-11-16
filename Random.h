#pragma once

#include <random>

namespace RL
{
	class Random
	{
	public:
		template <typename T>
		static int Integer(int min, int max)
		{
			std::random_device device;
			std::default_random_engine engine(device());
			std::uniform_int_distribution<T> distribution(min, max);

			return distribution(engine);
		}

		template <typename T>
		static T Real(T min, T max)
		{
			std::random_device device;
			std::default_random_engine engine(device());
			std::uniform_real_distribution<T> distribution(min, max);

			return distribution(engine);
		}

		template <typename T>
		static T Real()
		{
			return Real<T>(0, 1);
		}
	};
}
