import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/lzh/Desktop/originbot_ws/install/originbot_gazebo_harmonic'
