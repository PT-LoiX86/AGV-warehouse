from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    return LaunchDescription([
        Node(
            package='agv_warehouse',
            executable='frontier_explorer_node',
            name='frontier_explorer',
            output='screen',
            parameters=[{'use_sim_time': True}],
        )
    ])
