/* sub_140f2ce60 @ 0x140f2ce60
 * 568 bytes, 17 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2ce94 sub_140efca70
 *   0x140f2ceff sub_140f41f30
 *   0x140f2cf30 sub_140324c10
 *   0x140f2cf43 sub_140ec54e0
 *   0x140f2cfc5 sqrt (import)
 *   0x140f2d069 sub_14098cc90
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f2ce60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f2b730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f2ce60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[140];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[140];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[103];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[128];
    uint64_t f0x230_64; /* struct s_140f2ce60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ce60_0) == 568, "");

struct s_140efca70_1; /* likely: accessed elsewhere (types.h) */

struct s_140f2ce60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ce60_32) == 429, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2ce60 sub_140f2ce60 (568 bytes)
// likely: that there is no result (heuristic)
void sub_140f2ce60(struct s_140f2ce60_0 *a1)
{
    void *v1, *v3, *v4, *v5, *v6;
    struct s_140efca70_1 *v2;
    struct s_140f2ce60_32 *v7;
    int32_t v8;
    uint64_t v9;
    float v10, v12, v13, v14, v15, v16, v19, v21, v23, v25;
    struct s_14098cc90_0 *v11;
    uint128_t v17, v20, v22, v24;
    double v18;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 - 1384;
    v2 = (struct s_140efca70_1 *)sub_140efca70(v1, local_88);
    v3 = (void *)a1 + 56;
    *(uint128_u *)v3 = *(uint128_u *)v2;
    v4 = (void *)a1 + 72;
    *(uint128_u *)v4 = *(uint128_u *)((void *)v2 + 16);
    v5 = (void *)a1 + 88;
    *(uint128_u *)v5 = *(uint128_u *)((void *)v2 + 32);
    v6 = (void *)a1 + 104;
    *(uint128_u *)v6 = *(uint128_u *)((void *)v2 + 48);
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)v3;
    *(uint128_u *)((void *)a1 + 136) = *(uint128_u *)v4;
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)v5;
    *(uint128_u *)&a1->f0xa8_32 = *(uint128_u *)v6;
    v7 = (struct s_140f2ce60_32 *)a1->f0x230_64;
    if (v7 != NULL && (v7->f0x1ac_8 & 4) != 0) {
        sub_140f41f30(v1, v3);
    }
    v8 = a1->f0x1ac_32;
    a1->f0x1a8_32 = 0;
    if (v8 <= -1) {
        a1->f0x1ac_32 = 0;
        v9 = a1->f0x1a0_64;
        if (v9 != 0) {
            a1->f0x1a0_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    sub_140ec54e0(v1);
    v10 = a1->f0x10_f32;
    if (!(v10 > 0.0f)) {
        return;
    }
    v11 = *(ptr_u *)((void *)a1 - 864);
    if (v11 == NULL || (a1->f0x138_8 & 1) == 0) {
        return;
    }
    v12 = a1->f0xa8_f32;
    v13 = a1->f0xa0_f32;
    v14 = a1->f0xa4_f32;
    v15 = v12 * v12;
    v16 = v14 * v14 + v13 * v13 + v15;
    v17 = v_fconvert32to64x2((uint64_t)as_u32(v16));
    if (0.0 > as_f64((uint64_t)v17)) {
        v18 = as_f64((uint64_t)sqrt(v17, v15, v16) /* likely */);
    } else {
        v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
    }
    v19 = (float)v18 / a1->f0xc_f32;
    v20 = (uint128_t)as_u32(v13) ^ 0x80000000;
    v21 = as_f32((uint32_t)v20) * v10 * v19;
    v22 = (uint128_t)as_u32(v14) ^ 0x80000000;
    v23 = as_f32((uint32_t)v22) * v10 * v19;
    v24 = (uint128_t)as_u32(v12) ^ 0x80000000;
    v25 = as_f32((uint32_t)v24) * v10 * v19;
    local_98 = 0;
    local_90 = 0;
    if (0.0001f > as_f32(as_u32(v21) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)(insert128(v24, as_u32(v25), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    shadow_0 = 0;
    local_a8 = v_shuffle32x4(insert128(v20, as_u32(v21), 0, 32), insert128(v22, as_u32(v23), 0, 32), 0, 4, 1, 5);
    local_a0 = as_u32(v25);
    sub_14098cc90(v11, &local_a8, 0, 2);
    return;
}
