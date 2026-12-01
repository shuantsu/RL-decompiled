/* sub_141976700 @ 0x141976700
 * 1891 bytes, 16 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141976738 memset (import)
 *   0x141976750 sub_141977060
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141976700(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141976700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[9];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_1) == 98, "");

struct s_141976700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141976700_36 * */
    uint64_t f0x10_64; /* struct s_141976700_32 * */
    uint64_t f0x18_64; /* struct s_141976700_33 * */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_0) == 104, "");

struct s_141976700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141976700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_32) == 32, "");

struct s_141976700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141976700_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_33) == 32, "");

struct s_141976700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_34) == 156, "");

struct s_141976700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_35) == 156, "");

struct s_141976700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976700_36) == 120, "");

// 0x141976700 sub_141976700 (1891 bytes)
// likely: the result (heuristic)
uint128_t sub_141976700(struct s_141976700_0 *a1, struct s_141976700_1 *a2)
{
    uint32_t v1, v5, v34, v35;
    uint8_t v2;
    uint64_t v3, v6;
    uint128_t v4, v43;
    struct s_141976700_33 *v7;
    struct s_141976700_34 *v8;
    bool v9, v20;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53;
    struct s_141976700_35 *v19;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint8_t local_d4;
    uint8_t local_d3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    memset(&local_148, 0, 144) /* likely */;
    v1 = a1->f0x60_32;
    if (v1 <= a1->f0x64_32) {
        sub_141977060((void *)a1 + 88, (uint32_t)(((uint64_t)v1 << 1) + 1));
    }
    v2 = local_d4;
    v3 = (uint64_t)a1->f0x64_32 * 144 + a1->f0x58_64;
    *(uint128_u *)v3 = local_148;
    *(uint128_u *)(v3 + 16) = local_138;
    *(uint128_u *)(v3 + 32) = local_128;
    *(uint128_u *)(v3 + 48) = local_118;
    *(uint128_u *)(v3 + 64) = local_108;
    *(uint8_t *)(v3 + 116) = v2;
    v4 = local_f8;
    *(uint8_t *)(v3 + 117) = local_d3;
    *(uint128_u *)(v3 + 80) = v4;
    *(uint128_u *)(v3 + 96) = local_e8;
    *(uint32_u *)(v3 + 112) = local_d8;
    *(uint64_u *)(v3 + 128) = 0;
    *(uint32_u *)(v3 + 136) = 0;
    v5 = a1->f0x64_32;
    v6 = (uint64_t)v5 * 144 + a1->f0x58_64;
    a1->f0x64_32 = v5 + 1;
    v7 = (struct s_141976700_33 *)a1->f0x18_64;
    v8 = *(ptr_u *)(a1->f0x10_64 + 24);
    v9 = v8 == NULL;
    if (v9) {
        *(uint32_u *)v6 = a2->f0x0_32;
        *(uint32_u *)(v6 + 4) = a2->f0x4_32;
        *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    } else {
        v10 = a2->f0x0_f32 - v8->f0x80_f32;
        v11 = a2->f0x4_f32 - v8->f0x84_f32;
        v12 = a2->f0x8_f32 - v8->f0x88_f32;
        v13 = v8->f0x90_f32;
        v14 = v8->f0x8c_f32;
        v15 = v8->f0x94_f32;
        v16 = v10 * v14 + v11 * v13 + v12 * v15;
        v17 = v8->f0x98_f32;
        v18 = (v17 + v17) * v17 - 1.0f;
        *(float_u *)v6 = v10 * v18 - (v12 * v13 - v11 * v15) * v17 * 2.0f + v14 * v16 * 2.0f;
        *(float_u *)(v6 + 4) = v11 * v18 - (v10 * v15 - v12 * v14) * v17 * 2.0f + v13 * v16 * 2.0f;
        *(float_u *)(v6 + 8) = v12 * v18 - (v11 * v14 - v10 * v13) * v17 * 2.0f + v15 * v16 * 2.0f;
    }
    v19 = (struct s_141976700_35 *)v7->f0x18_64;
    v20 = v19 == NULL;
    if (v20) {
        *(uint32_u *)(v6 + 28) = a2->f0x0_32;
        *(uint32_u *)(v6 + 32) = a2->f0x4_32;
        *(uint32_u *)(v6 + 36) = a2->f0x8_32;
    } else {
        v21 = v19->f0x90_f32;
        v22 = v19->f0x8c_f32;
        v23 = v19->f0x94_f32;
        v24 = a2->f0x0_f32 - v19->f0x80_f32;
        v25 = a2->f0x4_f32 - v19->f0x84_f32;
        v26 = a2->f0x8_f32 - v19->f0x88_f32;
        v27 = v22 * v24 + v21 * v25 + v23 * v26;
        v28 = v19->f0x98_f32;
        v29 = (v28 + v28) * v28 - 1.0f;
        *(float_u *)(v6 + 28) = v24 * v29 - (v21 * v26 - v23 * v25) * v28 * 2.0f + v22 * v27 * 2.0f;
        *(float_u *)(v6 + 32) = v25 * v29 - (v23 * v24 - v22 * v26) * v28 * 2.0f + v21 * v27 * 2.0f;
        *(float_u *)(v6 + 36) = v26 * v29 - (v22 * v25 - v21 * v24) * v28 * 2.0f + v23 * v27 * 2.0f;
    }
    if (v9) {
        *(uint32_u *)(v6 + 12) = a2->f0x48_32;
        *(uint32_u *)(v6 + 16) = a2->f0x4c_32;
        *(uint32_u *)(v6 + 20) = a2->f0x50_32;
        *(uint32_u *)(v6 + 24) = a2->f0x54_32;
    } else {
        v30 = a2->f0x4c_f32;
        v31 = a2->f0x50_f32;
        v32 = a2->f0x48_f32;
        v33 = v8->f0x98_f32;
        v34 = v8->f0x90_32;
        v35 = v8->f0x94_32;
        v36 = as_f32(v8->f0x8c_32 ^ 0x80000000);
        shadow_0 = as_u32(v36);
        v37 = a2->f0x54_f32;
        shadow_1 = as_u32(v37);
        v38 = as_f32(v34 ^ 0x80000000);
        v39 = as_f32(v35 ^ 0x80000000);
        v40 = v30 * v38 + v32 * as_f32(shadow_0);
        v41 = v30 * as_f32(shadow_0) - v32 * v38;
        *(float_u *)(v6 + 12) = v36 * v37 + (v31 * v38 - v30 * v39 + v32 * v33);
        v42 = as_f32(shadow_1) * v33;
        *(float_u *)(v6 + 16) = v38 * v37 + (v32 * v39 - v31 * v36 + v30 * v33);
        *(float_u *)(v6 + 20) = v39 * v37 + (v41 + v31 * v33);
        *(float_u *)(v6 + 24) = v42 - (v40 + v31 * v39);
    }
    if (v20) {
        *(uint32_u *)(v6 + 40) = a2->f0x48_32;
        *(uint32_u *)(v6 + 44) = a2->f0x4c_32;
        *(uint32_u *)(v6 + 48) = a2->f0x50_32;
        *(uint32_u *)(v6 + 52) = a2->f0x54_32;
        v43 = 0x80000000;
    } else {
        v44 = a2->f0x4c_f32;
        v45 = a2->f0x50_f32;
        v46 = a2->f0x48_f32;
        v47 = v19->f0x98_f32;
        v48 = a2->f0x54_f32;
        v49 = as_f32(v19->f0x94_32 ^ 0x80000000);
        v50 = as_f32(v19->f0x8c_32 ^ 0x80000000);
        v51 = as_f32(v19->f0x90_32 ^ 0x80000000);
        shadow_0 = as_u32(v48);
        shadow_1 = as_u32(v49);
        v52 = as_f32(shadow_1) * v45;
        *(float_u *)(v6 + 40) = v50 * v48 + (v51 * v45 - v44 * v49 + v46 * v47);
        v53 = as_f32(shadow_0) * v47;
        *(float_u *)(v6 + 44) = v51 * v48 + (v46 * v49 - v50 * v45 + v44 * v47);
        *(float_u *)(v6 + 48) = v49 * v48 + (v44 * v50 - v46 * v51 + v47 * v45);
        *(float_u *)(v6 + 52) = v53 - (v44 * v51 + v46 * v50 + v52);
        v43 = (uint128_t)as_u32(v52);
    }
    *(uint32_u *)(v6 + 56) = a2->f0x3c_32;
    *(uint32_u *)(v6 + 60) = a2->f0x40_32;
    *(uint32_u *)(v6 + 64) = a2->f0x44_32;
    *(uint64_u *)(v6 + 72) = 0;
    *(uint32_u *)(v6 + 68) = 0;
    *(uint32_u *)(v6 + 80) = *(uint32_u *)(a1->f0x8_64 + 52);
    *(uint32_u *)(v6 + 84) = *(uint32_u *)(a1->f0x8_64 + 52);
    *(uint32_u *)(v6 + 88) = *(uint32_u *)(a1->f0x8_64 + 48);
    *(uint32_u *)(v6 + 92) = *(uint32_u *)(a1->f0x8_64 + 48);
    *(uint32_u *)(v6 + 96) = *(uint32_u *)(a1->f0x8_64 + 56);
    *(uint16_u *)(v6 + 116) = 0;
    *(uint64_u *)(v6 + 100) = 0x7f7fffff;
    *(uint32_u *)(v6 + 108) = *(uint32_u *)(a1->f0x8_64 + 112);
    *(uint32_u *)(v6 + 112) = *(uint32_u *)(a1->f0x8_64 + 116);
    a2->f0x61_8 = 1;
    return v43;
}
