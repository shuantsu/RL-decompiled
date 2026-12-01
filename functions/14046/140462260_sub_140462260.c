/* sub_140462260 @ 0x140462260
 * 1664 bytes, 70 blocks, 415 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046231a __chkstk
 *   0x14046250e sub_1402d7bd0
 *   0x14046252f sub_140324c10
 *   0x14046258d sub_1402d7bd0
 *   0x1404625af sub_140324c10
 *   0x1404625f0 sub_1402d7bd0
 *   0x140462612 sub_140324c10
 *   0x140462651 sub_1402d7bd0
 *   0x140462672 sub_140324c10
 *   0x1404626c1 sub_1402d7bd0
 *   0x1404626e3 sub_140324c10
 *   0x14046271a sub_140330470
 *   0x140462743 sub_1402d7bd0
 *   0x140462764 sub_140324c10
 *   0x1404627ab sub_1402d7bd0
 *   0x1404627cd sub_140324c10
 *   0x140462800 sub_140330470
 *   0x140462878 __security_check_cookie
 * structure: 34 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140462260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14043a7a0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140462260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462260_0) == 56, "");

struct s_140462260_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462260_2) == 64, "");

struct s_140462260_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462260_32) == 16, "");

// 0x140462260 sub_140462260 (1664 bytes)
// likely: the result (heuristic)
int32_t sub_140462260(struct s_140462260_0 *a1, uint64_t a2, struct s_140462260_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    int32_t v1, v9, v13, v14, v24, v28, v29, v30, v35, v36, v37, v51, v52, v53, v60, v61, v62, v66, v67,
        v68, v71, v72, v73, v78, v79, v80, v84;
    uint64_t v2, v3, v4, v5, v8, v11, v23, v25, v31, v32, v33, v34, v38, v39, v40, v57, v58, v59, v63,
        v64, v65, v69, v70, v74, v75, v76, v77, v81, v82, v83;
    uint32_t v6, v10, v18, v26, v27;
    struct s_140462260_32 *v7;
    float v12, v41, v42, v43, v44, v45, v46, v47, v48, v49, v54, v55, v56;
    void *v15, *v16, *v17, *v19, *v20, *v21, *v22, *v50;
    uint8_t local_128[32];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    v1 = a1->f0x18_32;
    local_e8 = a2;
    v2 = (int64_t)v1 << 2;
    if (v2 != 0) {
        v3 = (v2 + 7) & 0xfffffffffffffff8;
        v4 = v3 + 15;
        if (v4 <= v3) {
            v4 = 0xffffffffffffff0;
        }
        __chkstk();
        v5 = (uint64_t)local_128 - (v4 & 0xfffffffffffffff0) + 32;
    } else {
        v5 = 0;
    }
    local_100 = v5;
    if (v1 < 1) {
        v6 = 0;
        return (uint32_t)-(int32_t)(v6 != 0) & 2;
    }
    v7 = (struct s_140462260_32 *)local_e8;
    v8 = 0;
    v6 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v8 + a1->f0x10_64;
        v12 = *(float_u *)(v11 + 4) * v7->f0x4_f32 + *(float_u *)v11 * v7->f0x0_f32 + *(float_u *)(v11 + 8) * v7->f0x8_f32 - v7->f0xc_f32;
        if (!(v12 >= 0.0f)) {
            *(uint32_u *)v5 = 1;
            v6 = -0.25f > v12 ? 1 : v6;
        } else {
            *(uint32_u *)v5 = 0;
            if (v12 > 0.25f) {
                v10 = 1;
            }
        }
        v13 = a1->f0x18_32;
        v14 = v9 + 1;
        v8 = v8 + 12;
        v5 = v5 + 4;
        v9 = v14;
    } while (v9 < v13);
    if (v10 == 0) {
        return (uint32_t)-(int32_t)(v6 != 0) & 2;
    }
    if (v6 == 0) {
        return 1;
    }
    if (a3 == NULL) {
        return 3;
    }
    v15 = (void *)a1->f0x10_64;
    v16 = (void *)a1->f0x20_64;
    v17 = (void *)local_100;
    local_f8 = (uint64_t)v15;
    local_f0 = (uint64_t)v16;
    v18 = *(uint32_u *)(v17 + ((int64_t)v13 << 2) - 4);
    v19 = v16 + ((int64_t)(int32_t)(a1->f0x28_32 - 1) << 3);
    if (v13 >= 1) {
        v20 = (void *)local_f8;
        v21 = (void *)local_f0;
        local_e0 = 0;
        local_d8 = 0;
        v22 = v15 + ((int64_t)v13 - 1) * 12;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        do {
            v26 = *(uint32_u *)v17;
            v17 = v17 + 4;
            local_108 = v26;
            local_100 = (uint64_t)v17;
            if (v26 == v18) {
                if (v26 != 0) {
                    v22 = v20;
                    v19 = v21;
                    v27 = v26;
                    goto continue_b65;
                }
                v28 = a3->f0x18_32;
                v29 = a3->f0x1c_32;
                v30 = v28 + 1;
                a3->f0x18_32 = v30;
                if (v30 > v29) {
                    v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 12);
                    a3->f0x1c_32 = v31;
                    v32 = a3->f0x10_64;
                    if (v32 != 0 || (int32_t)v31 >= 1) {
                        a3->f0x10_64 = sub_140324c10(v32, (uint32_t)(v31 * 3) << 2, 8) /* likely */;
                    }
                }
                v33 = a3->f0x10_64 + (int64_t)v28 * 12;
                if (v33 != 0) {
                    v34 = a1->f0x10_64 + v23;
                    *(uint64_u *)v33 = *(uint64_u *)v34;
                    *(uint32_u *)(v33 + 8) = *(uint32_u *)(v34 + 8);
                }
                v35 = a3->f0x28_32;
                v36 = a3->f0x2c_32;
                v37 = v35 + 1;
                a3->f0x28_32 = v37;
                if (v37 > v36) {
                    v38 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v36, 8);
                    a3->f0x2c_32 = v38;
                    v39 = a3->f0x20_64;
                    if (v39 != 0 || (int32_t)v38 >= 1) {
                        a3->f0x20_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
                    }
                }
                v40 = a3->f0x20_64 + ((int64_t)v35 << 3);
                if (v40 != 0) {
                    *(uint64_u *)v40 = *(uint64_u *)(a1->f0x20_64 + v25);
                }
                sub_140330470((void *)a3 + 48, a1->f0x30_64 + ((int64_t)v24 << 2));
            } else {
                v41 = v7->f0x0_f32;
                v42 = v7->f0x4_f32;
                v43 = *(float_u *)v22;
                v44 = *(float_u *)(v22 + 4);
                v45 = v7->f0x8_f32;
                v46 = *(float_u *)(v20 + 4) - v44;
                v47 = *(float_u *)(v22 + 8);
                v48 = *(float_u *)v20 - v43;
                v49 = *(float_u *)(v20 + 8) - v47;
                v50 = v19 + 4;
                v51 = a3->f0x18_32;
                v52 = a3->f0x1c_32;
                v53 = v51 + 1;
                v54 = (v7->f0xc_f32 - (v41 * v43 + v42 * v44 + v45 * v47)) / (v41 * v48 + v46 * v42 + v45 * v49);
                v55 = (*(float_u *)v21 - *(float_u *)v19) * v54 + *(float_u *)v19;
                v56 = (*(float_u *)(v21 + 4) - *(float_u *)v50) * v54 + *(float_u *)v50;
                a3->f0x18_32 = v53;
                if (v53 > v52) {
                    v57 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 12);
                    a3->f0x1c_32 = v57;
                    v58 = a3->f0x10_64;
                    if (v58 != 0 || (int32_t)v57 >= 1) {
                        a3->f0x10_64 = sub_140324c10(v58, (uint32_t)(v57 * 3) << 2, 8) /* likely */;
                    }
                }
                v59 = a3->f0x10_64 + (int64_t)v51 * 12;
                if (v59 != 0) {
                    *(float_u *)v59 = v48 * v54 + v43;
                    *(float_u *)(v59 + 4) = v46 * v54 + v44;
                    *(float_u *)(v59 + 8) = v49 * v54 + v47;
                }
                v60 = a3->f0x28_32;
                v61 = a3->f0x2c_32;
                v62 = v60 + 1;
                a3->f0x28_32 = v62;
                if (v62 > v61) {
                    v63 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v61, 8);
                    a3->f0x2c_32 = v63;
                    v64 = a3->f0x20_64;
                    if (v64 != 0 || (int32_t)v63 >= 1) {
                        a3->f0x20_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
                    }
                }
                v65 = a3->f0x20_64 + ((int64_t)v60 << 3);
                if (v65 != 0) {
                    *(float_u *)v65 = v55;
                    *(float_u *)(v65 + 4) = v56;
                }
                v66 = a3->f0x38_32;
                v67 = a3->f0x3c_32;
                local_d0 = a1->f0x30_64;
                v68 = v66 + 1;
                a3->f0x38_32 = v68;
                if (v68 > v67) {
                    v69 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v67, 4);
                    a3->f0x3c_32 = v69;
                    v70 = a3->f0x30_64;
                    if (v70 != 0 || (int32_t)v69 >= 1) {
                        a3->f0x30_64 = sub_140324c10(v70, (uint32_t)(v69 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a3->f0x30_64 + ((int64_t)v66 << 2)) = *(uint32_u *)(local_d8 + local_d0);
                if (v18 != 1) {
                    v25 = local_e0;
                } else {
                    v71 = a3->f0x18_32;
                    v72 = a3->f0x1c_32;
                    v73 = v71 + 1;
                    a3->f0x18_32 = v73;
                    if (v73 > v72) {
                        v74 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v72, 12);
                        a3->f0x1c_32 = v74;
                        v75 = a3->f0x10_64;
                        if (v75 != 0 || (int32_t)v74 >= 1) {
                            a3->f0x10_64 = sub_140324c10(v75, (uint32_t)(v74 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v76 = a3->f0x10_64 + (int64_t)v71 * 12;
                    if (v76 != 0) {
                        v77 = a1->f0x10_64 + v23;
                        *(uint64_u *)v76 = *(uint64_u *)v77;
                        *(uint32_u *)(v76 + 8) = *(uint32_u *)(v77 + 8);
                    }
                    v78 = a3->f0x28_32;
                    v79 = a3->f0x2c_32;
                    v80 = v78 + 1;
                    a3->f0x28_32 = v80;
                    if (v80 > v79) {
                        v81 = sub_1402d7bd0((uint32_t)v80, (uint32_t)v79, 8);
                        a3->f0x2c_32 = v81;
                        v82 = a3->f0x20_64;
                        if (v82 != 0 || (int32_t)v81 >= 1) {
                            a3->f0x20_64 = sub_140324c10(v82, (uint32_t)(v81 << 3), 8) /* likely */;
                        }
                    }
                    v83 = a3->f0x20_64 + ((int64_t)v78 << 3);
                    v25 = local_e0;
                    if (v83 != 0) {
                        *(uint64_u *)v83 = *(uint64_u *)(a1->f0x20_64 + v25);
                    }
                    sub_140330470((void *)a3 + 48, a1->f0x30_64 + ((int64_t)v24 << 2));
                }
            }
            v22 = (void *)local_f8;
            v19 = (void *)local_f0;
            v27 = local_108;
            v17 = (void *)local_100;
            v7 = (struct s_140462260_32 *)local_e8;
        continue_b65:
            local_d8 = local_d8 + 4;
            v25 = v25 + 8;
            local_e0 = v25;
            v20 = v22 + 12;
            v21 = v19 + 8;
            local_f8 = (uint64_t)v20;
            v84 = v24 + 1;
            local_f0 = (uint64_t)v21;
            v18 = v27;
            v23 = v23 + 12;
            v24 = v84;
        } while (v24 < (int32_t)a1->f0x18_32);
    }
    a3->f0x0_64 = a1->f0x0_64;
    a3->f0x8_32 = a1->f0x8_32;
    return 3;
}
