/* sub_140805990 @ 0x140805990
 * 1692 bytes, 51 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140805a32 (indirect)
 *   0x140805a41 sub_14094bd90
 *   0x140805a72 sub_140828f00
 *   0x140805b15 sqrt (import)
 *   0x140805de5 sub_14073d160
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140805990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (an indirect call or a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140805990_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140805990_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140805990_3) == 12, "");

struct s_140805990_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805990_2) == 12, "");

struct s_140805990_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140805990_1) == 12, "");

struct s_140805990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805990_0) == 424, "");

struct s_14094bd90_0; /* likely: accessed elsewhere (types.h) */

struct s_140805990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805990_32) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140805990 sub_140805990 (1692 bytes)
// likely: the result (heuristic)
int32_t sub_140805990(struct s_140805990_0 *a1, struct s_140805990_1 *a2, struct s_140805990_2 *a3, struct s_140805990_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    float v1, v4, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v42, v43, v44, v45, v46, v47, v48, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59;
    void *v2;
    uint128_t v3, v5, v12, v13;
    uint32_t v6, v36, v37;
    struct s_140805990_32 *v38;
    uint64_t v41;
    struct s_140737860_0 *v49;
    uint32_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = as_f32(a9);
    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v2 = (void *)a1->f0x1a0_64;
        if (v2 == NULL) {
            sub_14094bd90(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v3);
            v1 = as_f32((uint32_t)v3);
        } else {
            v1 = as_f32((uint32_t)VCALL(v2, 82)(v2, a2, u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) /* likely */);
        }
    }
    v4 = as_f32(a8);
    if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        sub_140828f00(a1, /*out xmm0*/ &v5);
        v4 = as_f32((uint32_t)v5);
    }
    v6 = a6;
    if (!(1e-8f > as_f32(v6 & 0x7fffffff))) {
        v7 = as_f32(v6);
    } else {
        a6 = 0x3f800000;
        v7 = 1.0f;
    }
    v8 = a3->f0x4_f32 - a4->f0x4_f32;
    v9 = a3->f0x0_f32 - a4->f0x0_f32;
    v10 = a3->f0x8_f32 - a4->f0x8_f32;
    a9 = as_u32(v8);
    local_178 = as_u32(v10);
    v11 = v8 * v8 + v9 * v9 + 0.0f;
    v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
    if (0.0 > as_f64((uint64_t)v12)) {
        v13 = sqrt(v12, v11) /* likely */;
    } else {
        v13 = v_fsqrt64x2(v12);
    }
    v14 = (float)as_f64((uint64_t)v13);
    if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
        v15 = as_f32(a5);
        if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
            v16 = v14 / v7;
            v17 = f32_min_x86(v15 * v15, v4 * v4);
            v18 = v7 * v7;
            v19 = v10 / v16 - v16 * v1;
            a8 = as_u32(v17);
            v20 = v19 * v19 + v18;
            v21 = v20;
            v22 = 1.0f;
            v23 = v7;
            for (;;) {
                if (!(v20 > v17) || !(v21 > v20)) {
                    if (!(v18 > v20) || !(v20 > v21)) break;
                    v22 = v22 + -0.05f;
                } else {
                    v22 = v22 + 0.05f;
                }
                v23 = v22 * v7;
                v24 = v14 / v23;
                v19 = v10 / v24 - v24 * v1;
                v25 = v19 * v19 + v23 * v23;
                if (!(v22 > 0.0f)) {
                    v20 = v25;
                    break;
                }
                v21 = v20;
                v20 = v25;
            }
            v26 = as_f32(a8);
            v27 = 1.0f / v14;
            v28 = as_f32(a9) * v27;
            v29 = v9 * v27;
            a9 = as_u32(v28);
            v30 = v27 * 0.0f;
            if (v20 > v26 || v18 > v20) {
                v31 = v29 * v23 + 0.0f;
                v32 = v28 * v23 + 0.0f;
                v33 = v30 * v23 + v19;
                v34 = v32 * v32 + v31 * v31 + v33 * v33;
                if (f32_unordered(v34, 1.0f) || f32_lessgreater(v34, 1.0f)) {
                    if (!(1e-8f > v34)) {
                        v35 = 1.0f / f32_sqrt(v34);
                        v31 = v31 * v35;
                        v32 = v32 * v35;
                        v33 = v33 * v35;
                    } else {
                        v31 = 0.0f;
                        v32 = 0.0f;
                        v33 = 0.0f;
                    }
                }
                a2->f0x0_f32 = v31 * v7;
                a2->f0x4_f32 = v7 * v32;
                a2->f0x8_f32 = v7 * v33;
                v36 = 0;
            } else {
                v37 = a10;
                v38 = (struct s_140805990_32 *)a7;
                local_138 = 0;
                local_128 = 0;
                local_108 = 0;
                local_f8 = 0;
                local_118 = 0;
                local_110 = 0x3f800000;
                local_10c = 0xffffffff;
                local_e8 = 0;
                local_e0 = 0;
                local_d8 = 0xffffffff;
                local_d4 = 0;
                v39 = v28;
                for (;;) {
                    if (!(v22 > 0.0f)) {
                        v40 = v39;
                    } else {
                        v41 = a4->f0x0_64;
                        local_158 = a4->f0x8_32;
                        v42 = v29 * v23 + 0.0f;
                        v43 = v39 * v23 + 0.0f;
                        local_160 = v41;
                        v44 = v30 * v23 + v19;
                        shadow_2 = as_u32(v42);
                        shadow_3 = as_u32(v43);
                        v45 = 0.0f;
                        v46 = v43;
                        for (;;) {
                            v47 = v45 + 0.125f;
                            v48 = v47 * v14 / v23;
                            if (v37 != 0) {
                                if (0.0f >= v48 * v1 + v44) {
                                    v40 = as_f32(a9);
                                    break;
                                }
                            }
                            v49 = *(ptr_u *)&g_1424ffc98;
                            local_150 = 0;
                            v50 = v42 * v48 + a4->f0x0_f32;
                            v51 = v46 * v48 + a4->f0x4_f32;
                            local_148 = 0;
                            v52 = v48 * v1 * v48 - v38->f0x8_f32;
                            *(float_u *)local_170 = v50 + 0.0f;
                            *(float_u *)&local_170[4] = v51 + 0.0f;
                            local_168 = as_u32(v52 + (v44 * v48 + a4->f0x8_f32));
                            if ((uint32_t)sub_14073d160(v49, &local_138, a1, local_170, &local_160, 8838, &local_150, 0) == 0) goto continue_140805e28;
                            local_158 = local_168;
                            local_160 = *(uint64_u *)local_170;
                            if (!(1.0f > v47)) {
                                v40 = as_f32(a9);
                                break;
                            }
                            v45 = v47;
                            v42 = as_f32(shadow_2);
                            v46 = as_f32(shadow_3);
                        }
                    }
                    a2->f0x0_f32 = v29 * v23 + 0.0f;
                    a2->f0x4_f32 = v40 * v23 + 0.0f;
                    a2->f0x8_f32 = v30 * v23 + v19;
                    v36 = 1;
                    break;
                continue_140805e28:
                    v53 = v22 + -0.1f;
                    v54 = as_f32(a5);
                    v55 = as_f32(local_178);
                    v56 = as_f32(a9);
                    v23 = v53 * v54;
                    v57 = v14 / v23;
                    v19 = v55 / v57 - v57 * v1;
                    if (v19 * v19 + v23 * v23 > as_f32(a8)) {
                        v58 = (as_f32(a6) - v54) * 0.5f + v54;
                        v59 = v14 / v58;
                        a2->f0x0_f32 = v58 * v29 + 0.0f;
                        a2->f0x4_f32 = v58 * v56 + 0.0f;
                        a2->f0x8_f32 = v55 / v59 - v59 * v1 + v58 * v30;
                        v36 = 0;
                        break;
                    }
                    v22 = v53;
                    v39 = v56;
                }
            }
            return v36;
        }
    } else {
        v15 = as_f32(a5);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_f32 = v15;
    return 0;
}
