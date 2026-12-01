/* sub_140b0c7e0 @ 0x140b0c7e0
 * 751 bytes, 1 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c9c3 sub_1403886e0
 *   0x140b0c9e8 tanf (import)
 *   0x140b0ca10 tanf (import)
 *   0x140b0ca64 sub_140893f50
 *   0x140b0ca83 sub_140894e10
 *   0x140b0ca8d sub_1405d8590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140b0c7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0c7e0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c7e0_2) == 12, "");

struct s_140b0c7e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c7e0_1) == 12, "");

struct s_140b0c7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c7e0_0) == 664, "");

// 0x140b0c7e0 sub_140b0c7e0 (751 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_140b0c7e0(struct s_140b0c7e0_0 *a1, struct s_140b0c7e0_1 *a2, struct s_140b0c7e0_2 *a3, uint128_t a4)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18;
    uint128_t v14, v15;
    uint32_t v19;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = (int32_t)a3->f0x8_32;
    v2 = (int32_t)a3->f0x0_32;
    v3 = (int32_t)a3->f0x4_32;
    local_bc = 0;
    local_ac = 0;
    local_9c = 0;
    local_8c = 0x3f800000;
    v4 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v1 >> 2) & 0x3fff) << 2));
    v5 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v2 >> 2) & 0x3fff) << 2));
    v6 = v5 * v4;
    v7 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v3 >> 2) & 0x3fff) << 2));
    v8 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v1 + 0x4000) >> 2) & 0x3fff) << 2));
    v9 = v8 * v5;
    v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v2 + 0x4000) >> 2) & 0x3fff) << 2));
    v11 = v10 * v7;
    v12 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v3 + 0x4000) >> 2) & 0x3fff) << 2));
    v13 = v12 * v10;
    local_a8 = as_u32(v7 * v4 + v9 * v12) ^ 0x80000000;
    local_94 = *(uint32_u *)&g_1423e7984;
    local_a4 = as_u32(v12 * v4 - v9 * v7);
    local_c8 = as_u32(v13) ^ 0x80000000;
    local_a0 = as_u32(v10 * v8);
    local_98 = *(uint32_u *)&g_1423e7980;
    local_90 = *(uint32_u *)&g_1423e7988;
    local_c4 = as_u32(v11) ^ 0x80000000;
    local_c0 = as_u32(v5) ^ 0x80000000;
    local_b0 = as_u32(v10 * v4);
    local_b8 = (uint128_t)as_u32(v6 * v12 - v8 * v7) ^ 0x80000000;
    local_b4 = as_u32(v12 * v8 + v6 * v7) ^ 0x80000000;
    sub_1403886e0(&local_c8, &local_d8);
    v14 = tanf(a1->f0x290_f32 * 0.5f * 3.1415927f / 180.0f) /* likely */;
    v15 = tanf(insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f * 3.1415927f / 180.0f), 0, 32)) /* likely */;
    v16 = as_f32((uint32_t)v14) / as_f32((uint32_t)v15) * a1->f0x294_f32;
    v17 = v16 * v11 + a2->f0x4_f32;
    v18 = v16 * v5 + a2->f0x8_f32;
    *(float_u *)local_e8 = v16 * v13 + a2->f0x0_f32;
    *(float_u *)&local_e8[4] = v17;
    local_e0 = as_u32(v18);
    sub_140893f50(a1, local_e8);
    v19 = local_d0;
    *(uint64_u *)local_e8 = local_d8;
    local_e0 = v19;
    sub_140894e10(a1, local_e8) /* likely */;
    sub_1405d8590(a1, 0);
    return;
}
