// vovo dumper

#pragma once
#include <cstdint>

namespace offset
{
    inline constexpr std::uint64_t g_names = 0xB98E0C0;
    inline constexpr std::uint64_t g_objects = 0xB376D18;
    inline constexpr std::uint64_t g_world = 0xB0E54B8;

    namespace u_object
    {
        inline constexpr std::uint64_t class_private = 0x10;
        inline constexpr std::uint64_t name_private = 0x20;
    }

    namespace u_world
    {
        inline constexpr std::uint64_t persistent_level = 0x30;
        inline constexpr std::uint64_t game_state = 0x120;
        inline constexpr std::uint64_t owning_game_instance = 0x180;
        inline constexpr std::uint64_t levels = 0x138;
        inline constexpr std::uint64_t levels_count = 0x140;
    }

    namespace u_level
    {
        inline constexpr std::uint64_t actors = 0x98;
        inline constexpr std::uint64_t actors_count = 0xA0;
        inline constexpr std::uint64_t actor_cluster = 0xD8;
        inline constexpr std::uint64_t actor_cluster_actors = 0x28;
    }

    namespace u_game_instance
    {
        inline constexpr std::uint64_t local_players = 0x38;
        inline constexpr std::uint64_t local_players_count = 0x40;
    }

    namespace u_player
    {
        inline constexpr std::uint64_t player_controller = 0x30;
    }

    namespace a_controller
    {
        inline constexpr std::uint64_t player_state = 0x320;
        inline constexpr std::uint64_t control_rotation = 0x380;
        inline constexpr std::uint64_t pawn = 0x348;
        inline constexpr std::uint64_t character = 0x358;
    }

    namespace a_player_controller
    {
        inline constexpr std::uint64_t player = 0x390;
        inline constexpr std::uint64_t acknowledged_pawn = 0x398;
        inline constexpr std::uint64_t player_camera_manager = 0x3B0;
    }

    namespace a_player_camera_manager
    {
        inline constexpr std::uint64_t camera_cache = 0x390;
        inline constexpr std::uint64_t camera_cache_private = 0x2120;
    }

    namespace f_camera_cache_entry
    {
        inline constexpr std::uint64_t point_of_view = 0x10;
    }

    namespace f_minimal_view_info
    {
        inline constexpr std::uint64_t location = 0x0;
        inline constexpr std::uint64_t rotation = 0xC;
        inline constexpr std::uint64_t field_of_view = 0x18;
        inline constexpr std::uint64_t aspect_ratio = 0x30;
        inline constexpr std::uint64_t aspect_ratio_constraint = 0x34;
        inline constexpr std::uint64_t field_of_view_mode = 0x6F8;
    }

    namespace a_game_state_base
    {
        inline constexpr std::uint64_t player_array = 0x330;
        inline constexpr std::uint64_t player_array_count = 0x338;
    }

    namespace a_player_state
    {
        inline constexpr std::uint64_t pawn_private = 0x378;
        inline constexpr std::uint64_t player_name_private = 0x3F8;
        inline constexpr std::uint64_t score = 0x318;
        inline constexpr std::uint64_t player_id = 0x31C;
        inline constexpr std::uint64_t ping = 0x320;
        inline constexpr std::uint64_t flags = 0x322;
        inline constexpr std::uint64_t exact_ping = 0x330;
    }

    namespace a_pawn
    {
        inline constexpr std::uint64_t player_state = 0x348;
    }

    namespace a_actor
    {
        inline constexpr std::uint64_t root_component = 0x170;
        inline constexpr std::uint64_t actor_flags = 0x68;
        inline constexpr std::uint64_t instance_components = 0x2E8;
    }

    namespace u_scene_component
    {
        inline constexpr std::uint64_t relative_location = 0x170;
        inline constexpr std::uint64_t relative_rotation = 0x180;
        inline constexpr std::uint64_t component_to_world = 0x220;
    }

    namespace a_character
    {
        inline constexpr std::uint64_t mesh = 0x388;
        inline constexpr std::uint64_t character_movement = 0x390;
    }

    namespace sg_character
    {
        inline constexpr std::uint64_t faction_type = 0x16E8;
        inline constexpr std::uint64_t character_sex = 0x16E9;
        inline constexpr std::uint64_t weapon_manager_component = 0x1970;
        inline constexpr std::uint64_t head_location = 0x1C44;
        inline constexpr std::uint64_t camera_location = 0x1C50;
        inline constexpr std::uint64_t health = 0x1C5C;
        inline constexpr std::uint64_t death_component = 0x1978;
        inline constexpr std::uint64_t ability_system_component = 0x17F8;
        inline constexpr std::uint64_t character_armor_manager_component = 0x1B08;
        inline constexpr std::uint64_t weight_component = 0x1A70;
        inline constexpr std::uint64_t character_inventory_manager_component = 0x1AE0;
    }

    namespace sg_player_state
    {
        inline constexpr std::uint64_t zone_info_component = 0x520;
        inline constexpr std::uint64_t sg_character = 0x580;
        inline constexpr std::uint64_t team_index = 0x598;
        inline constexpr std::uint64_t team_name = 0x5A0;
        inline constexpr std::uint64_t player_level = 0x618;
        inline constexpr std::uint64_t zone_player_name = 0x620;
        inline constexpr std::uint64_t identity_type = 0x928;
        inline constexpr std::uint64_t total_damage_to_enemy = 0x990;
        inline constexpr std::uint64_t death_type = 0x9D0;
        inline constexpr std::uint64_t kill_enemy_count = 0x9D4;
        inline constexpr std::uint64_t total_get_damage = 0x9D8;
        inline constexpr std::uint64_t kill_total_count = 0xA58;
    }

    namespace sg_player_state_zone_info_component
    {
        inline constexpr std::uint64_t take_out_value_without_extend = 0x58C;
        inline constexpr std::uint64_t take_out_value = 0x590;
    }

    namespace u_ability_system_component
    {
        inline constexpr std::uint64_t spawned_attributes = 0x188;
        inline constexpr std::uint64_t spawned_attributes_count = 0x190;
    }

    namespace sg_character_endurance_attribute_set
    {
        inline constexpr std::uint64_t head_endurance = 0x48;
        inline constexpr std::uint64_t head_endurance_max = 0x4C;
        inline constexpr std::uint64_t chest_endurance = 0x50;
        inline constexpr std::uint64_t chest_endurance_max = 0x54;
        inline constexpr std::uint64_t stomach_endurance = 0x58;
        inline constexpr std::uint64_t stomach_endurance_max = 0x5C;
        inline constexpr std::uint64_t left_arm_endurance = 0x60;
        inline constexpr std::uint64_t left_arm_endurance_max = 0x64;
        inline constexpr std::uint64_t right_arm_endurance = 0x68;
        inline constexpr std::uint64_t right_arm_endurance_max = 0x6C;
        inline constexpr std::uint64_t left_leg_endurance = 0x70;
        inline constexpr std::uint64_t left_leg_endurance_max = 0x74;
        inline constexpr std::uint64_t right_leg_endurance = 0x78;
        inline constexpr std::uint64_t right_leg_endurance_max = 0x7C;
    }

    namespace sg_character_energy_attribute_set
    {
        inline constexpr std::uint64_t energy = 0x48;
        inline constexpr std::uint64_t energy_max = 0x50;
    }

    namespace sg_character_food_attribute_set
    {
        inline constexpr std::uint64_t food = 0x48;
        inline constexpr std::uint64_t food_max = 0x4C;
    }

    namespace sg_character_moisture_attribute_set
    {
        inline constexpr std::uint64_t moisture = 0x48;
        inline constexpr std::uint64_t moisture_max = 0x4C;
    }

    namespace sg_character_weight_attribute_set
    {
        inline constexpr std::uint64_t f_condition = 0x48;
        inline constexpr std::uint64_t f_condition_complete = 0x4C;
        inline constexpr std::uint64_t weight_max = 0x50;
    }

    namespace sg_character_weight_component
    {
        inline constexpr std::uint64_t f_speed = 0x110;
        inline constexpr std::uint64_t f_speed_complete = 0x11C;
        inline constexpr std::uint64_t weight_condition_1 = 0x120;
        inline constexpr std::uint64_t weight_condition_2 = 0x124;
    }

    namespace sg_character_inventory_manager_component
    {
        inline constexpr std::uint64_t total_weight = 0x218;
        inline constexpr std::uint64_t total_inventory_value = 0x21C;
    }

    namespace u_character_movement_component
    {
        inline constexpr std::uint64_t velocity = 0x10C;
        inline constexpr std::uint64_t max_walk_speed = 0x1FC;
        inline constexpr std::uint64_t last_update_location = 0x2C0;
    }

    namespace sg_character_weapon_manager_component
    {
        inline constexpr std::uint64_t current_weapon = 0x1F8;
        inline constexpr std::uint64_t b_infinite_ammo = 0x300;
        inline constexpr std::uint64_t b_infinite_reload = 0x301;
    }

    namespace sg_character_armor_manager_component
    {
        inline constexpr std::uint64_t armor_list = 0x278;
    }

    namespace sg_weapon
    {
        inline constexpr std::uint64_t weapon_bore_component = 0xC40;
        inline constexpr std::uint64_t weapon_ammo_component = 0xC70;
    }

    namespace sg_weapon_bore_component
    {
        inline constexpr std::uint64_t b_open_bolt = 0x138;
        inline constexpr std::uint64_t max_bore_num = 0x1B0;
        inline constexpr std::uint64_t bullet_class = 0x228;
        inline constexpr std::uint64_t bore_list = 0x1F0;
        inline constexpr std::uint64_t bore_list_for_rep = 0x200;
        inline constexpr std::uint64_t client_bore_list = 0x210;
    }

    namespace sg_weapon_ammo_component
    {
        inline constexpr std::uint64_t original_clip_ammo_count = 0x108;
        inline constexpr std::uint64_t clip_ammo_count = 0x12C;
        inline constexpr std::uint64_t b_is_reloading = 0x138;
    }

    namespace u_skinned_mesh_component
    {
        inline constexpr std::uint64_t skeletal_mesh = 0x528;
        inline constexpr std::uint64_t component_space_transforms = 0x558;
        inline constexpr std::uint64_t component_space_transforms_count = 0x560;
        inline constexpr std::uint64_t cached_world_to_local_transform = 0x700;
    }

    namespace u_skeletal_mesh
    {
        inline constexpr std::uint64_t ref_skeleton = 0x1F0;
        inline constexpr std::uint64_t ref_skeleton_count = 0x1F8;
    }

    namespace u_sg_character_death_component
    {
        inline constexpr std::uint64_t death_info = 0x240;
    }

    namespace size
    {
        inline constexpr std::uint64_t bore_info = 0x28;
        inline constexpr std::uint64_t mesh_bone_info = 0xC;
        inline constexpr std::uint64_t transform = 0x30;
    }
}
