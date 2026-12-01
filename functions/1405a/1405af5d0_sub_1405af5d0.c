/* sub_1405af5d0 @ 0x1405af5d0
 * 1784 bytes, 48 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405af655 sqrt (import)
 *   0x1405af6c1 sub_140388610
 *   0x1405af798 sub_14038ce70
 *   0x1405af8b7 sub_14038ce70
 *   0x1405af9a8 sqrt (import)
 *   0x1405afbac sub_14038ce70
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1405af5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405af5d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405af5d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405af5d0_1) == 12, "");

struct s_1405af5d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_3) == 8, "");

struct s_1405af5d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_2) == 12, "");

struct s_1405af5d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[272];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_0) == 436, "");

struct s_1405af5d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_32) == 12, "");

struct s_1405af5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[268];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_33) == 436, "");

struct s_1405af5d0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_34) == 12, "");

struct s_1405af5d0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405af5d0_35) == 12, "");

// 0x1405af5d0 sub_1405af5d0 (1784 bytes)
// likely: the result (heuristic)
uint128_t sub_1405af5d0(struct s_1405af5d0_0 *a1, struct s_1405af5d0_1 *a2, struct s_1405af5d0_2 *a3, struct s_1405af5d0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v6, v7, v10, v11, v12, v14, v17, v18, v19, v20, v21, v23, v24, v26, v33, v34, v35,
        v37, v38, v39, v41, v42, v45, v46, v47, v48, v49, v52, v53, v54, v61, v62, v63, v64, v65, v66,
        v67, v68, v70, v71;
    uint128_t v4, v5, v22, v40, v43, v44, v72;
    int32_t v8, v15, v55, v59;
    uint32_t v9, v13, v27, v29, v31, v36, v56, v58;
    struct s_1405af5d0_32 *v16;
    uint64_t v25, v30, v57, v69;
    struct s_1405af5d0_33 *v28;
    struct s_1405af5d0_34 *v32;
    double v50, v51;
    struct s_1405af5d0_35 *v60;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_e8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a4->f0x4_f32 - a1->f0x94_f32;
    v2 = a4->f0x0_f32 - a1->f0x90_f32;
    local_164 = as_u32(v1);
    local_160 = 0;
    local_168 = as_u32(v2);
    v3 = v2 * v2;
    v4 = v_fconvert32to64x2((uint64_t)as_u32(v1 * v1 + v3));
    if (0.0 > as_f64((uint64_t)v4)) {
        v5 = sqrt(v4, v3) /* likely */;
    } else {
        v5 = v_fsqrt64x2(v4);
    }
    v6 = as_f32(a5);
    v7 = (float)as_f64((uint64_t)v5);
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v6))) * 0.5 > (double)v7)) {
        sub_140388610(&local_168, local_118);
        v8 = a7;
        v9 = local_110;
        *(uint64_u *)local_188 = *(uint64_u *)local_118;
        shadow_0 = 0x47c34f80;
        local_178 = 0;
        local_170 = 0;
        local_180 = v9;
        if (v8 >= 1) {
            v10 = as_f32(a8);
            v11 = as_f32(a6);
            v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8));
            local_148 = as_u32(v12);
            v13 = 0;
            v14 = 99999.0f;
            v15 = v8;
            do {
                *(uint32_u *)&local_188[4] = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) / v12 * 65535.0f) + *(uint32_u *)&local_118[4];
                v16 = (struct s_1405af5d0_32 *)sub_14038ce70(local_188, local_e8);
                v17 = as_f32(local_164);
                v18 = as_f32(local_168);
                v19 = as_f32(local_160);
                v20 = v17 * v17 + v18 * v18 + v19 * v19;
                if (f32_unordered(v20, 1.0f) || f32_lessgreater(v20, 1.0f)) {
                    if (!(1e-8f > v20)) {
                        v21 = 1.0f / f32_sqrt(v20);
                        v22 = (uint128_t)as_u32(v21 * v18);
                        v17 = v21 * v17;
                        v19 = v21 * v19;
                    } else {
                        v22 = 0;
                        v17 = 0.0f;
                        v19 = 0.0f;
                    }
                } else {
                    v22 = (uint128_t)as_u32(v18);
                }
                v23 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v24 = v23 * v16->f0x0_f32 - v17 * v16->f0x4_f32 - v19 * v16->f0x8_f32 + 1.0f;
                local_14c = as_u32(f32_max_x86(v24, 0.1f));
                if ((int32_t)a3->f0x8_32 >= 1) {
                    v25 = 0;
                    v26 = v24;
                    v27 = 0;
                    for (;;) {
                        v28 = *(ptr_u *)(v25 + a3->f0x0_64);
                        if (v28 == NULL || (void *)v28 == a1) goto continue_b26;
                        v29 = v28->f0x1b0_32;
                        v30 = v28->f0x90_64;
                        v31 = v28->f0x98_32;
                        *(uint64_u *)local_128 = v28->f0x1a8_64;
                        local_120 = v29;
                        v32 = (struct s_1405af5d0_34 *)sub_14038ce70(local_188, local_108);
                        v33 = as_f32(a9);
                        v34 = v11 * v32->f0x0_f32;
                        v35 = v11 * v32->f0x4_f32;
                        v36 = a1->f0x98_32;
                        local_150 = as_u32(v11 * v32->f0x8_f32);
                        *(uint64_u *)local_138 = a1->f0x90_64;
                        shadow_3 = as_u32(v34);
                        local_158 = as_u32(v35);
                        local_f8 = v30;
                        local_154 = as_u32(v6 + v6);
                        local_130 = v36;
                        if (v33 > 0.0f) {
                            v37 = *(float_u *)local_138;
                            v38 = as_f32(local_130);
                            v39 = as_f32((uint32_t)v30);
                            v40 = *(uint32_u *)&local_138[4];
                            v41 = as_f32((uint32_t)(v30 >> 32));
                            v42 = as_f32(v31);
                            v43 = (uint128_t)as_u32(v33);
                            v44 = 0x47c34f80;
                            v45 = 0.0f;
                            do {
                                v46 = v37 - v39;
                                v47 = as_f32((uint32_t)v40) - v41;
                                v48 = v38 - v42;
                                v49 = v47 * v47 + v46 * v46 + v48 * v48;
                                v50 = (double)v49;
                                if (0.0 > v50) {
                                    v51 = as_f64((uint64_t)sqrt(v50, v50, insert128(v40, as_u32(v49), 0, 32), v43) /* likely */);
                                    v34 = as_f32(shadow_3);
                                    v35 = as_f32(local_158);
                                    v43 = a9;
                                } else {
                                    v51 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v50)));
                                }
                                v52 = (float)v51;
                                if (as_f32(local_154) >= v52) {
                                    if (!(as_f32((uint32_t)v43) > v45)) {
                                        v53 = 0.01f;
                                    } else {
                                        v53 = as_f32((uint32_t)v43) / v45;
                                    }
                                    v14 = as_f32(shadow_0);
                                    v24 = v26 + as_f32(local_14c) * v53;
                                    if (v24 > v14) goto break_b27;
                                    v11 = as_f32(a6);
                                    v6 = as_f32(a5);
                                    v26 = v24;
                                    goto continue_b26;
                                }
                                if (0.01 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v44, as_u32(as_f32((uint32_t)v44) - v52), 0, 32) & 0x7fffffff7fffffff))) break;
                                v54 = v45 + v10;
                                v37 = v37 + v34 * v10;
                                v38 = v38 + as_f32(local_150) * v10;
                                v39 = v39 + *(float_u *)local_128 * v10;
                                v40 = insert128(v40, as_u32(as_f32((uint32_t)v40) + v35 * v10), 0, 32);
                                v41 = v41 + *(float_u *)&local_128[4] * v10;
                                v42 = v42 + as_f32(local_120) * v10;
                                v44 = (uint128_t)as_u32(v52);
                                v45 = v54;
                            } while (as_f32((uint32_t)v43) > v45);
                            v11 = as_f32(a6);
                            v6 = as_f32(a5);
                        }
                        v14 = as_f32(shadow_0);
                    continue_b26:
                        v55 = v27 + 1;
                        if (v55 >= (int32_t)a3->f0x8_32) {
                            v24 = v26;
                            break;
                        }
                        v25 = v25 + 8;
                        v27 = v55;
                    }
                break_b27:
                    v15 = a7;
                    v11 = as_f32(a6);
                    v6 = as_f32(a5);
                }
                if (0.01f >= v24) {
                    v56 = local_180;
                    local_178 = *(uint64_u *)local_188;
                    local_170 = v56;
                    break;
                }
                if (v14 > v24) {
                    v57 = *(uint64_u *)local_188;
                    v58 = local_180;
                    shadow_0 = as_u32(v24);
                    local_178 = v57;
                    local_170 = v58;
                    v14 = v24;
                }
                v59 = v13 + 1;
                v13 = v59;
                v12 = as_f32(local_148);
            } while ((int32_t)v13 < v15);
            a2 = (struct s_1405af5d0_1 *)shadow_1;
        }
        v60 = (struct s_1405af5d0_35 *)sub_14038ce70(&local_178, &local_f8);
        v61 = a1->f0x1a8_f32;
        v62 = a1->f0x1ac_f32;
        v63 = a1->f0x1b0_f32;
        v64 = v62 * v62 + v61 * v61 + v63 * v63;
        if (f32_unordered(v64, 1.0f) || f32_lessgreater(v64, 1.0f)) {
            if (!(1e-8f > v64)) {
                v65 = 1.0f / f32_sqrt(v64);
                v66 = v65 * v61;
                v67 = v65 * v62;
                v68 = v65 * v63;
            } else {
                v66 = 0.0f;
                v67 = 0.0f;
                v68 = 0.0f;
            }
        } else {
            v69 = a1->f0x1a8_64;
            v66 = as_f32((uint32_t)v69);
            v67 = as_f32((uint32_t)(v69 >> 32));
            v68 = a1->f0x1b0_f32;
        }
        v70 = (v67 + v60->f0x4_f32) * 0.5f;
        v71 = (v68 + v60->f0x8_f32) * 0.5f;
        a2->f0x0_f32 = (v66 + v60->f0x0_f32) * 0.5f;
        a2->f0x4_f32 = v70;
        a2->f0x8_f32 = v71;
        v72 = 0x3f000000;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        v72 = insert128(v5, as_u32(v7), 0, 32);
    }
    return v72;
}
