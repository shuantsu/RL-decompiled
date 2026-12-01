/* sub_14072d7c0 @ 0x14072d7c0
 * 947 bytes, 18 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072d863 sub_14072fcb0
 *   0x14072d8ee sub_14073d160
 *   0x14072d97d sub_14072fcb0
 *   0x14072d9d5 sub_14072fcb0
 *   0x14072da9e sub_14072fcb0
 *   0x14072daf6 sub_14073d160
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14072d7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14072d7c0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072d7c0_2) == 12, "");

struct s_14072d7c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072d7c0_1) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14072d7c0 sub_14072d7c0 (947 bytes)
// likely: the result (heuristic)
int32_t sub_14072d7c0(struct s_140737860_0 *a1, struct s_14072d7c0_1 *a2, struct s_14072d7c0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint32_t v15, v29;
    uint8_t local_108[8];
    uint64_t local_100;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;

    *(uint128_u *)local_c8 = 0;
    local_98 = 0;
    v1 = a3->f0x0_64;
    *(uint32_u *)a4 = 0;
    *(uint128_u *)local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    local_a0 = 0x3f800000;
    local_9c = 0xffffffff;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0xffffffff;
    local_64 = 0;
    local_d8 = v1;
    local_d0 = 0x3f800000;
    if ((uint32_t)sub_14072fcb0(a1, local_c8, a2, &local_d8, 0, 0) == 0) {
        v2 = a3->f0x8_f32;
        local_e8 = as_u32(a2->f0x0_f32 - 0.0f);
        local_e4 = as_u32(a2->f0x4_f32 - 0.0f);
        local_e0 = as_u32(a2->f0x8_f32 - (v2 + v2));
        sub_14073d160(a1, local_c8, 0, &local_e8, a2, 8326, &local_d8, 0);
        v3 = *(uint64_u *)&local_c8[8];
        v4 = *(float_u *)&local_b8[12];
        v5 = *(float_u *)local_a8;
        v6 = as_f32(local_a0);
        if (v3 != 0) {
            if (!(v6 > 0.5f)) {
                v7 = 0.5f - v6;
                v8 = v7 + v7;
                v9 = v8 * 0.0f;
                v10 = v9 + a2->f0x0_f32 + 0.0f;
                v11 = v9 + a2->f0x4_f32 + 0.0f;
                a2->f0x8_f32 = v8 * v2 + a2->f0x8_f32 + 1.0f;
                a2->f0x0_f32 = v10;
                a2->f0x4_f32 = v11;
                if ((uint32_t)sub_14072fcb0(a1, local_c8, a2, a3, 0, 0) == 0) {
                    return 1;
                }
                v12 = a3->f0x0_f32;
                local_100 = 0;
                *(uint32_u *)local_108 = 0;
                v13 = v12 * v5 + a2->f0x4_f32;
                v14 = v12 * 0.0f + a2->f0x8_f32;
                a2->f0x0_f32 = v12 * v4 + a2->f0x0_f32;
                a2->f0x4_f32 = v13;
                a2->f0x8_f32 = v14;
                v15 = (uint32_t)sub_14072fcb0(a1, local_c8, a2, a3, *(uint64_u *)local_108, local_100) == 0;
                return v15;
            }
        }
        v16 = a2->f0x0_f32;
        v17 = a2->f0x4_f32;
        v18 = a2->f0x8_f32;
        if (v3 != 0) {
            v19 = v6 * 2.0f - 1.0f;
            v20 = v19 * 0.0f;
            v21 = v16 - v20 + 0.0f;
            v22 = v17 - v20 + 0.0f;
            v23 = v18 - v19 * v2 + 1.0f;
        } else {
            v21 = v16 - 0.0f;
            v22 = v17 - 0.0f;
            v23 = v18 - v2;
        }
        a2->f0x0_f32 = v21;
        a2->f0x4_f32 = v22;
        a2->f0x8_f32 = v23;
        if ((uint32_t)sub_14072fcb0(a1, local_c8, a2, a3, 0, 0) != 0) {
            v24 = a3->f0x0_f32;
            local_100 = 0;
            *(uint32_u *)local_108 = 0;
            v25 = v24 * v5 + a2->f0x4_f32;
            v26 = v24 * 0.0f + a2->f0x8_f32;
            a2->f0x0_f32 = v24 * v4 + a2->f0x0_f32;
            a2->f0x4_f32 = v25;
            a2->f0x8_f32 = v26;
            v15 = (uint32_t)sub_14072fcb0(a1, local_c8, a2, a3, *(uint64_u *)local_108, local_100) == 0;
            return v15;
        }
        v27 = v2 + a2->f0x8_f32;
        v28 = a2->f0x4_f32 + 0.0f;
        local_e8 = as_u32(a2->f0x0_f32 + 0.0f);
        local_e0 = as_u32(v27);
        local_e4 = as_u32(v28);
        sub_14073d160(a1, local_c8, 0, &local_e8, a2, 8326, a3, 0);
        if (*(uint64_u *)&local_c8[8] == 0) {
            return 1;
        }
        v29 = *(uint32_u *)&local_b8[8];
        a2->f0x0_64 = *(uint64_u *)local_b8;
        a2->f0x8_32 = v29;
        return 1;
    }
    *(uint32_u *)a4 = 1;
    return 0;
}
