/* sub_140384e90 @ 0x140384e90
 * 427 bytes, 15 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038501a sub_14037c870
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: i64@rax sub_140384e90(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140384e90_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384e90_1) == 16, "");

struct s_140384e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140384e90_0) == 16, "");

// 0x140384e90 sub_140384e90 (427 bytes)
// likely: the result (heuristic)
struct s_140384e90_0 *sub_140384e90(struct s_140384e90_0 *a1, struct s_140384e90_1 *a2, uint8_t a3)
{
    float v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v15;
    uint128_t v6, v7, v8;
    uint64_t v14, v16;
    uint8_t v17;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_54;
    uint32_t local_50;
    uint8_t local_4c;
    uint32_t local_48;
    uint8_t local_44;
    uint32_t local_40;
    uint8_t local_3c;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0xc_f32;
    v5 = v2 * v2 + v1 * v1 + v3 * v3 + v4 * v4;
    if (!(v5 > 1e-8f)) {
        v6 = *(uint32_u *)&g_1422b4be0;
        v7 = *(uint32_u *)&g_1422b4be4;
        v8 = *(uint32_u *)&g_1422b4be8;
        v9 = *(float_u *)&g_1422b4bec;
    } else {
        v10 = 1.0f / f32_sqrt(v5);
        v6 = insert128(0x3f800000, as_u32(v10 * v1), 0, 32);
        v7 = insert128(0x3f800000, as_u32(v10 * v2), 0, 32);
        v8 = insert128(0x3f800000, as_u32(v10 * a2->f0x8_f32), 0, 32);
        v9 = v10 * a2->f0xc_f32;
    }
    local_54 = 0;
    local_4c = 1;
    local_44 = 2;
    local_3c = 3;
    v11 = as_f32((uint32_t)v6 & 0x7fffffff);
    local_58 = as_u32(v11);
    v12 = as_f32((uint32_t)v7 & 0x7fffffff);
    local_50 = as_u32(v12);
    v13 = as_f32((uint32_t)v8 & 0x7fffffff);
    local_48 = as_u32(v13);
    v14 = !(v11 >= v12) ? (uint64_t)&local_50 : (uint64_t)&local_58;
    v15 = as_f32(as_u32(v9) & 0x7fffffff);
    local_40 = as_u32(v15);
    v16 = !(v13 >= v15) ? (uint64_t)&local_40 : (uint64_t)&local_48;
    v17 = *(uint8_t *)((*(float_u *)v14 >= *(float_u *)v16 ? v14 : v16) + 4);
    a1->f0xc_32 = v17;
    if (v17 == 0) {
        local_60 = v6;
        v6 = v7;
        v7 = v8;
    } else {
        if (v17 == 1) {
            local_60 = v7;
            local_68 = as_u32(v9);
            v7 = v8;
            sub_14037c870(a1, a3, v6, v7, local_68, local_60);
            return a1;
        }
        if (v17 != 2) {
            if (v17 != 3) {
                return a1;
            }
            local_60 = as_u32(v9);
            local_68 = v8;
            sub_14037c870(a1, a3, v6, v7, local_68, local_60);
            return a1;
        }
        local_60 = v8;
    }
    local_68 = as_u32(v9);
    sub_14037c870(a1, a3, v6, v7, local_68, local_60);
    return a1;
}
