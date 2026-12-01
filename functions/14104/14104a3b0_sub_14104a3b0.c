/* sub_14104a3b0 @ 0x14104a3b0
 * 1233 bytes, 54 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104a419 __chkstk
 *   0x14104a441 __chkstk
 *   0x14104a46f sub_140fab840
 *   0x14104a47f sub_141010220
 *   0x14104a4a3 sub_140fa9470
 *   0x14104a4af sub_140fabcc0
 *   0x14104a4e5 __chkstk
 *   0x14104a540 sub_1410473a0
 *   0x14104a56f sub_141060990
 *   0x14104a57d sub_1410608d0
 *   0x14104a5ad memset (import)
 *   0x14104a5be memset (import)
 *   0x14104a662 memset (import)
 *   0x14104a6ab sub_14100f0c0
 *   0x14104a6c1 sub_140fac470
 *   0x14104a6d8 sub_140fa8530
 *   0x14104a732 memcpy (import)
 *   0x14104a858 sub_140fa8740
 *   0x14104a877 sub_140faa240
 * structure: 29 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14104a3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa8530_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14104a3b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_2) == 404, "");

struct s_14104a3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint8_t _pad_0x134[76];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[12];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_0) == 424, "");

struct s_140fac470_3; /* likely: accessed elsewhere (types.h) */

struct s_14104a3b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[65];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[55];
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_32) == 172, "");

struct s_14104a3b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_33) == 8, "");

struct s_14104a3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_34) == 112, "");

struct s_14100f0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104a3b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[55];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_35) == 73, "");

struct s_14104a3b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[5];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104a3b0_36) == 48, "");

// 0x14104a3b0 sub_14104a3b0 (1233 bytes)
// likely: that there is no result (heuristic)
void sub_14104a3b0(struct s_14104a3b0_0 *a1, uint64_t a2, struct s_14104a3b0_2 *a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v17, v20, v21, v22, v26, v29, v32, v34,
        v35, v37, v46, v47, v56;
    uint32_t v8, v16, v18, v24, v27, v30, v33, v36, v50, v51, v53, v57, v59;
    bool v14;
    uint128_t v15, v40;
    void *v19, *v39, *v42, *v54;
    struct s_140fac470_3 *v23;
    struct s_14104a3b0_32 *v25;
    struct s_14104a3b0_33 *v28;
    uint8_t v31, v43, v44, v45, v48, v49, v52, v58;
    struct s_14104a3b0_34 *v38;
    struct s_14104a3b0_36 *v41;
    struct s_14104a3b0_35 *v55;
    uint8_t local_128[80];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint128_t local_a0;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a3->f0x190_32;
    local_58 = xmm6;
    local_68 = xmm7;
    v2 = v1 << 3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_128 - (v3 & 0xfffffffffffffff0);
    v5 = v1 << 2;
    v6 = v5 + 15;
    v7 = v4 + 80;
    if (v6 <= v5) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = a1->f0x1a4_32;
    v9 = v4 - (v6 & 0xfffffffffffffff0);
    v10 = a1->f0x180_64;
    v11 = v9 + 80;
    local_c0 = v11;
    v12 = v9 + 32;
    *(uint64_u *)v12 = v11;
    v13 = sub_140fab840((void *)a3 + 392, v10, v8, v7, v11);
    v14 = (uint32_t)v13 < 2;
    if (!v14) {
        if ((uint8_t)sub_141010220(a3) != 0) {
            v15 = a1->f0x194_32;
            v16 = a1->f0x190_32;
            *(uint64_u *)v12 = v11;
            sub_140fa9470((uint32_t)v13, v16, v15, v7, v11);
        }
    }
    v17 = sub_140fabcc0(a1->f0x180_64);
    v18 = a1->f0x130_32;
    v19 = (void *)a1->f0x128_64;
    local_c8 = v17;
    local_a8 = (uint64_t)v19;
    v20 = (uint64_t)v18 + 15;
    local_b0 = v18;
    if (v20 <= v18) {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = v9 - (v20 & 0xfffffffffffffff0);
    v22 = v21 + 80;
    local_b8 = v22;
    if (v18 == 0) {
        v23 = (void *)a1 + 32;
        v24 = v18;
    } else {
        local_d8 = v18;
        v25 = v19 + 92;
        v26 = v18;
        do {
            *(uint8_t *)v22 = 0;
            v27 = v25->f0xa8_32;
            if ((uint8_t)v27 == v25->f0x5c_8) {
                v28 = (void *)v25 + 132;
            } else {
                if ((uint32_t)sub_1410473a0((void *)v25 + 92, v27) != 1) {
                    v29 = local_d8;
                    goto continue_b30;
                }
                v30 = v25->f0x54_32;
                if ((v30 & 0xf00) != 768) {
                    v31 = v30;
                } else {
                    v31 = v25->f0x5c_32;
                }
                v32 = v31;
                v28 = (void *)v25 + 132;
                sub_141060990(v28);
                if ((uint32_t)sub_1410608d0(v28, (uint8_t)v27, v32) != 1) {
                    v29 = local_d8;
                    goto continue_b30;
                }
                v33 = ((uint32_t)(v32 + 7) & 0xfffffff8) * (uint8_t)v27;
                if (v33 != 0) {
                    v34 = (uint64_t)v33 << 2;
                    memset(v25->f0x9c_64, 0, v34) /* likely */;
                    memset(v25->f0x94_64, 0, v34) /* likely */;
                }
                v26 = local_d8;
                v17 = local_c8;
                *(uint8_t *)v22 = 1;
            }
            if (v28->f0x0_64 == 0) {
                v29 = v26;
                goto continue_b30;
            }
            v35 = v25->f0x94_64;
            v25->f0x94_64 = v25->f0x9c_64;
            v25->f0x9c_64 = v35;
            local_d0 = 0;
            if ((uint32_t)v13 != 0) {
                v36 = *(uint32_u *)((void *)v25 - 76);
                v37 = 0;
                do {
                    v38 = *(ptr_u *)(v7 + (v37 << 3));
                    if (v38->f0x6c_32 != v36) goto continue_14104a623;
                    v39 = (void *)local_c0;
                    local_d0 = (uint64_t)v38;
                    v40 = *(uint32_u *)(v39 + ((uint64_t)(uint32_t)v37 << 2));
                    if (v38 == NULL || v17 == 0) break;
                    v41 = (struct s_14104a3b0_36 *)shadow_1;
                    v42 = (void *)v25 - 4;
                    *(float_u *)v42 = v41->f0x4_f32 * *(float_u *)v42;
                    v25->f0x0_f32 = v41->f0x8_f32 + v25->f0x0_f32;
                    v25->f0x4_f32 = v41->f0xc_f32 + v25->f0x4_f32;
                    v25->f0x8_f32 = v41->f0x10_f32 + v25->f0x8_f32;
                    v25->f0xc_f32 = v41->f0x14_f32 * v25->f0xc_f32;
                    v43 = v41->f0x19_8;
                    if (v43 != 0) {
                        v44 = v43;
                    } else {
                        v44 = v25->f0x11_8;
                    }
                    v25->f0x11_8 = v44;
                    v25->f0x12_8 = v25->f0x12_8 & v41->f0x1a_8;
                    v45 = v25->f0x10_8;
                    *(ptr_u *)(v21 + 64) = &local_a0;
                    v46 = v41->f0x28_64;
                    *(uint64_u *)(v21 + 56) = v46;
                    v47 = v41->f0x20_64;
                    *(uint64_u *)(v21 + 48) = v47;
                    v48 = v41->f0x18_8;
                    *(uint64_u *)(v21 + 40) = v17;
                    *(uint8_t *)(v21 + 32) = v48;
                    local_7c = 0x3f800000;
                    local_78 = 0x3f800000;
                    local_74 = 0xffffffff;
                    local_88 = 0;
                    local_80 = 0;
                    local_a0 = u128(0x3f800000, 0x0);
                    local_90 = 0x3f800000;
                    sub_140fa8740((void *)v25 - 52, 1, &local_d0, v45, v48, v17, v47, v46, &local_a0);
                    v49 = v41->f0x18_8;
                    if (v49 > v45) {
                        v25->f0x10_8 = v49;
                    }
                    sub_140faa240(v40, &local_a0, v25->f0x5c_32, (void *)v25 - 92);
                    v29 = local_d8;
                    goto continue_b30;
                continue_14104a623:
                    v50 = (uint32_t)v37 + 1;
                    v37 = v50;
                } while (v50 < (uint32_t)v13);
            }
            v51 = v25->f0x54_32;
            if ((v51 & 0xf00) != 768) {
                v52 = v51;
            } else {
                v52 = v25->f0x5c_32;
            }
            v53 = (((uint32_t)v52 + 7) & 0xfffffff8) * v25->f0x5c_8;
            if (v53 == 0) {
                v29 = local_d8;
            } else {
                memset(v25->f0x94_64, 0, (uint64_t)v53 << 2, v17) /* likely */;
                v29 = local_d8;
            }
        continue_b30:
            v17 = local_c8;
            v26 = v29 - 1;
            local_d8 = v26;
            v22 = v22 + 1;
            v25 = (void *)v25 + 264;
        } while (v29 != 1);
        a1 = (struct s_14104a3b0_0 *)shadow_0;
        v23 = (void *)a1 + 32;
        v19 = (void *)local_a8;
        v22 = local_b8;
        v24 = local_b0;
    }
    if (!v14) {
        if ((uint8_t)sub_14100f0c0(shadow_2) != 1) {
            sub_140fac470((uint32_t)v13, v7, local_c0, v23);
        }
    }
    v54 = (void *)shadow_3;
    if (v54 != NULL) {
        sub_140fa8530(v54, a1);
    }
    if (v24 == 0) {
        return;
    }
    v55 = v19 + 184;
    v56 = v24;
    do {
        if (*(uint8_t *)v22 == 0 || v55->f0x48_8 == 0) goto continue_b45;
        v57 = *(uint32_u *)((void *)v55 - 8);
        if ((v57 & 0xf00) != 768) {
            v58 = v57;
        } else {
            v58 = v55->f0x0_32;
        }
        v59 = (((uint32_t)v58 + 7) & 0xfffffff8) * v55->f0x0_8;
        if (v59 != 0) {
            memcpy(v55->f0x40_64, v55->f0x38_64, (uint64_t)v59 << 2) /* likely */;
        }
    continue_b45:
        v22 = v22 + 1;
        v55 = (void *)v55 + 264;
        v56 = v56 - 1;
    } while (v56 != 0);
    return;
}
