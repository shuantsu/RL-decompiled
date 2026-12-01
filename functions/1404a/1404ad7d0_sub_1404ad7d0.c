/* sub_1404ad7d0 @ 0x1404ad7d0
 * 502 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ad81d sub_1404b1f40
 *   0x1404ad8ad sub_1404b1f40
 *   0x1404ad927 class_141bab108::class_141bab108
 *   0x1404ad939 sub_140967570
 *   0x1404ad980 sub_1402d35a0
 *   0x1404ad994 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 * interface:
 *   signature: v128@xmm0 sub_1404ad7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404ad7d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad7d0_2) == 12, "");

struct s_1404ad7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad7d0_0) == 697, "");

struct s_1404b1f40_2; /* likely: accessed elsewhere (types.h) */

// 0x1404ad7d0 sub_1404ad7d0 (502 bytes)
// likely: the result (heuristic)
uint128_t sub_1404ad7d0(struct s_1404ad7d0_0 *a1, struct s_1404b1f40_2 *a2, struct s_1404ad7d0_2 *a3)
{
    uint8_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v5;
    uint64_t v22;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a1->f0x2b8_8;
    if (v1 == 0) {
        sub_1404b1f40(a1, &local_98, a2);
        v2 = a3->f0x0_f32;
        v3 = as_f32(local_98);
        if (v3 > v2) {
            v4 = v2 - v3;
            v5 = (uint128_t)as_u32(v4 * v4 + 0.0f);
        } else {
            v6 = as_f32(local_8c);
            if (!(v2 > v6)) {
                v5 = 0;
            } else {
                v7 = v2 - v6;
                v5 = (uint128_t)as_u32(v7 * v7 + 0.0f);
            }
        }
        v8 = a3->f0x4_f32;
        v9 = as_f32(local_94);
        if (v9 > v8) {
            v10 = v8 - v9;
            v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v10 * v10), 0, 32);
        } else {
            v11 = as_f32(local_88);
            if (v8 > v11) {
                v12 = v8 - v11;
                v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + v12 * v12), 0, 32);
            }
        }
        v13 = a3->f0x8_f32;
        v14 = as_f32(local_90);
        if (!(v14 > v13)) {
            v14 = as_f32(local_84);
            if (!(v13 > v14)) {
                return v5;
            }
        }
        v15 = v13 - v14;
        return insert128(v5, as_u32(as_f32((uint32_t)v5) + v15 * v15), 0, 32);
    }
    if (v1 != 1) {
        return 0x7f7fc99e;
    }
    sub_1404b1f40(a1, &local_98, a2);
    v16 = (as_f32(local_8c) + as_f32(local_98)) * 0.5f;
    v17 = (as_f32(local_88) + as_f32(local_94)) * 0.5f;
    v18 = (as_f32(local_84) + as_f32(local_90)) * 0.5f;
    local_b8 = as_u32(a3->f0x0_f32 - v16);
    local_b4 = as_u32(a3->f0x4_f32 - v17);
    local_b0 = as_u32(a3->f0x8_f32 - v18);
    class_141bab108__ctor((struct class_141bab108 *)local_78, (void *)a1 + 720, &g_1422b4bf0);
    if ((uint32_t)sub_140967570(&local_b8, local_78, &local_a8) == 2) {
        v5 = 0x7f7fc99e;
    } else {
        v19 = v18 + as_f32(local_a0) - a3->f0x8_f32;
        v20 = v17 + as_f32(local_a4) - a3->f0x4_f32;
        v21 = v16 + as_f32(local_a8) - a3->f0x0_f32;
        v5 = (uint128_t)as_u32(v20 * v20 + v21 * v21 + v19 * v19);
    }
    sub_1402d35a0(local_58);
    local_60 = 0;
    v22 = local_68;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return v5;
}
