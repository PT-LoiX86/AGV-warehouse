import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/loipt/Projects/University/AGV/workspace/turtlebot3/install/turtlebot3_example'
