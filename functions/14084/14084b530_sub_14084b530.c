/* sub_14084b530 @ 0x14084b530
 * 1032 bytes, 14 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084b8f1 sub_140381d10
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14084b530(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084b530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_14084b530_33 * */
    uint64_t f0x80_64; /* struct s_14084b530_32 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_0) == 160, "");

struct s_14084b530_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_1) == 24, "");

struct s_14084b530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084b530_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_32) == 840, "");

struct s_14084b530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084b530_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_33) == 840, "");

struct s_14084b530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_34) == 604, "");

struct s_14084b530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b530_35) == 604, "");

// 0x14084b530 sub_14084b530 (1032 bytes)
// likely: the result (heuristic)
__regs_t sub_14084b530(struct s_14084b530_0 *a1, struct s_14084b530_1 *a2)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_14084b530_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46;
    struct s_14084b530_33 *v12, *v20;
    uint128_t v13, v41;
    uint32_t v14;
    uint64_t v19, v47;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14084b530_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return __regs(/*rax*/ 1, /*xmm0*/ xmm0);
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = (a2->f0xc_f32 - v2) * 0.5f;
    v6 = (a2->f0x10_f32 - v3) * 0.5f;
    v7 = (a2->f0x14_f32 - v4) * 0.5f;
    v8 = v2 + v5;
    v9 = v3 + v6;
    v10 = v5 - v6;
    v11 = v4 + v7;
    if (!(0.0001f > v10 * v10)) {
        v12 = (struct s_14084b530_33 *)a1->f0x78_64;
        v13 = v_sitof32x4((uint128_t)a1->f0x9c_32);
        v14 = v_sitof32x4((uint128_t)a1->f0x98_32);
        local_f8 = v14;
        local_f4 = v14;
        local_f0 = v13;
        v15 = v1->f0x94_f32 + 0.0f;
        v16 = as_f32((uint32_t)v13) - *(float_u *)(v1->f0x340_64 + 600) + v1->f0x98_f32;
        local_ec = as_u32(v1->f0x90_f32 + 0.0f);
        local_e8 = as_u32(v15);
        local_e4 = as_u32(v16);
        v17 = v12->f0x94_f32 + 0.0f;
        v18 = as_f32((uint32_t)v13) - *(float_u *)(v12->f0x340_64 + 600) + v12->f0x98_f32;
        local_e0 = as_u32(v12->f0x90_f32 + 0.0f);
        local_dc = as_u32(v17);
        local_d8 = as_u32(v18);
        v19 = sub_140381d10(a2, &local_e0, &local_ec, &local_f8, local_c0, local_d0, shadow_0, /*out xmm0*/ &xmm0);
        return __regs(/*rax*/ (uint32_t)v19 == 0, /*xmm0*/ xmm0);
    }
    v20 = (struct s_14084b530_33 *)a1->f0x78_64;
    v21 = v20->f0x90_f32;
    v22 = v20->f0x94_f32;
    v23 = v1->f0x90_f32 - v21;
    v24 = v20->f0x98_f32;
    v25 = v1->f0x94_f32 - v22;
    v26 = v1->f0x98_f32 - v24;
    v27 = v25 * v25 + v23 * v23 + v26 * v26;
    if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
        if (!(1e-8f > v27)) {
            v28 = 1.0f / f32_sqrt(v27);
            v25 = v28 * v25;
            v23 = v28 * v23;
            v26 = v28 * v26;
        } else {
            v25 = 0.0f;
            v23 = 0.0f;
            v26 = 0.0f;
        }
    }
    v29 = (v9 - v22) * v25 + (v8 - v21) * v23 + (v11 - v24) * v26;
    v30 = v20->f0x98_f32;
    v31 = v29 * v25 + v22;
    v32 = *(float_u *)(v20->f0x340_64 + 600);
    v33 = v29 * v26 + v30;
    v34 = v29 * v23 + v21;
    v35 = v31 - v22;
    v36 = v33 - v30;
    v37 = (float)(int32_t)a1->f0x68_32;
    v38 = v34 - v21;
    v39 = (v35 * v35 + v38 * v38 + v36 * v36) / (v37 * v37) * (*(float_u *)(v1->f0x340_64 + 600) - v32) + v32;
    v40 = v33 - v39;
    if (v40 > v7 + v11) {
        xmm0 = (uint128_t)as_u32(v40);
    } else {
        v41 = v_sitof32x4((uint128_t)(a1->f0x9c_32 << 1));
        v42 = as_f32((uint32_t)v41) + v33 - v39;
        if (!(v11 - v7 > v42)) {
            v43 = v8 - v34;
            v44 = v9 - v31;
            v45 = (float)(int32_t)a1->f0x98_32 + v5;
            v46 = v45 * v45;
            v47 = v43 * v43 + v44 * v44 > v46;
            xmm0 = (uint128_t)as_u32(v46);
            return __regs(/*rax*/ v47, /*xmm0*/ xmm0);
        }
        xmm0 = insert128(v41, as_u32(v42), 0, 32);
    }
    return __regs(/*rax*/ 1, /*xmm0*/ xmm0);
}
