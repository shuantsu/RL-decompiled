/* sub_1407307c0 @ 0x1407307c0
 * 1099 bytes, 28 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730850 sub_14072fcb0
 *   0x1407308b6 sub_14072d7c0
 *   0x1407309da sub_14072fcb0
 *   0x140730ae9 sub_14073d160
 *   0x140730b14 sub_14072fcb0
 *   0x140730b37 sub_14072d7c0
 *   0x140730bc6 sub_14073d160
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407307c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1407307c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407307c0_1) == 12, "");

struct s_1407307c0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407307c0_2) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1407307c0 sub_1407307c0 (1099 bytes)
// likely: the result (heuristic)
int32_t sub_1407307c0(struct s_140737860_0 *a1, struct s_1407307c0_1 *a2, struct s_1407307c0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    float v2, v3, v4, v8, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint32_t v5, v6, v7, v10, v11, v28;
    int32_t v9, v17, v18;
    uint128_t v16;
    uint64_t local_138;
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_108;
    uint8_t local_104[8];
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;

    local_98 = 0;
    local_90 = 0;
    local_84 = 0;
    v1 = a5;
    *(uint128_u *)local_e8 = 0;
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    local_c0 = 0x3f800000;
    local_bc = 0xffffffff;
    local_b8 = 0;
    local_a8 = 0;
    local_88 = 0xffffffff;
    if ((uint32_t)sub_14072fcb0(a1, local_e8, a3, a2, a4, v1) == 0) {
        return 1;
    }
    v2 = a2->f0x0_f32;
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v3 = a2->f0x4_f32;
        if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
            v4 = a2->f0x8_f32;
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                return 0;
            }
        }
    }
    v5 = a3->f0x8_32;
    *(uint64_u *)local_118 = a3->f0x0_64;
    local_110 = v5;
    local_108 = 1;
    local_138 = v1;
    v6 = (uint32_t)sub_14072d7c0(a1, a3, a2, &local_108);
    if (v6 != 0) {
        return 1;
    }
    if (local_108 == v6) {
        return 0;
    }
    v7 = local_110;
    a3->f0x0_64 = *(uint64_u *)local_118;
    a3->f0x8_32 = v7;
    v8 = a2->f0x0_f32 * 0.5f;
    local_f0 = 0x3f800000;
    local_f8 = as_u32(v8);
    local_f4 = as_u32(a2->f0x4_f32 * 0.5f);
    v9 = 0;
    v10 = 0xffffffff;
    do {
        v11 = 0xffffffff;
        do {
            if (v9 > 1) goto continue_b14;
            v12 = a2->f0x0_f32 * 0.55f * as_f32((uint32_t)v_sitof32x4((uint128_t)v10));
            v13 = a2->f0x4_f32 * 0.55f * as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
            v14 = v13 + *(float_u *)&local_118[4];
            *(float_u *)local_104 = v12 + *(float_u *)local_118;
            v15 = as_f32(local_110) + 0.0f;
            *(float_u *)&local_104[4] = v14;
            local_fc = as_u32(v15);
            if ((uint32_t)sub_14072fcb0(a1, local_e8, local_104, &local_f8, a4, 0) == 0) {
                v16 = v_fadd32x4((uint128_t)a3->f0x4_64, (uint128_t)as_u32(v13 * 1.1f));
                a3->f0x0_f32 = v12 * 1.1f + a3->f0x0_f32;
                a3->f0x4_32 = v16;
                a3->f0x8_32 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
                v9 = v9 + 1;
            }
        continue_b14:
            v17 = v11 + 2;
            v11 = v17;
        } while ((int32_t)v11 < 2);
        v18 = v10 + 2;
        v10 = v18;
    } while ((int32_t)v10 < 2);
    if (v9 == 0) {
        return 0;
    }
    if (v9 == 1) {
        v19 = a3->f0x0_f32;
        v20 = a3->f0x4_f32;
        v21 = a3->f0x8_f32;
        v22 = v20 + v20 - *(float_u *)&local_118[4];
        v23 = v21 + v21 - as_f32(local_110);
        a3->f0x0_f32 = v19 + v19 - *(float_u *)local_118;
        a3->f0x4_f32 = v22;
        a3->f0x8_f32 = v23;
    }
    *(uint64_u *)local_104 = 0;
    local_fc = 0;
    sub_14073d160(a1, local_e8, 0, a3, local_118, 8326, local_104, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        return 0;
    }
    if ((uint32_t)sub_14072fcb0(a1, local_e8, a3, a2, a4, 0) != 0) {
        local_138 = a5;
        if ((uint32_t)sub_14072d7c0(a1, a3, a2, &local_108) == 0) {
            return 0;
        }
    }
    v24 = *(float_u *)local_118;
    v25 = as_f32(local_110);
    v26 = *(float_u *)&local_118[4];
    *(float_u *)local_104 = (v24 - a3->f0x0_f32) * 0.2f + v24;
    v27 = v25 - a3->f0x8_f32;
    *(float_u *)&local_104[4] = (v26 - a3->f0x4_f32) * 0.2f + v26;
    local_fc = as_u32(v27 * 0.2f + v25);
    sub_14073d160(a1, local_e8, 0, local_104, a3, 8326, a2, 0);
    if (*(uint64_u *)&local_e8[8] != 0) {
        v28 = *(uint32_u *)&local_d8[8];
        a3->f0x0_64 = *(uint64_u *)local_d8;
        a3->f0x8_32 = v28;
    }
    return 1;
}
