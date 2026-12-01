/* sub_1417eb390 @ 0x1417eb390
 * 1073 bytes, 61 blocks, 250 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eb4de (indirect)
 *   0x1417eb586 (indirect)
 *   0x1417eb65b sub_14180a860
 *   0x1417eb700 (indirect)
 *   0x1417eb738 sub_14180a860
 * structure: 34 ifs, 0 switches, 7 loops, 11 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_14207d4d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1417eb390(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1417eb390_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_32) == 16, "");

struct s_1417eb390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_33) == 104, "");

struct s_1417eb390_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_34) == 16, "");

struct s_1417eb390_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    union { uint32_t f0x12c_32; float f0x12c_f32; };
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[64];
    uint64_t f0x178_64; /* struct s_1417eb390_36 * */
    uint8_t _pad_0x180[36];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_35) == 425, "");

struct s_1417eb390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_36) == 432, "");

struct s_1417eb390_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[276];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[16];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[64];
    uint64_t f0x178_64; /* struct s_1417eb390_38 * */
    uint8_t _pad_0x180[36];
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_37) == 425, "");

struct s_1417eb390_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eb390_38) == 432, "");

// 0x1417eb390 sub_1417eb390 (1073 bytes)
// likely: that there is no result (heuristic)
void sub_1417eb390(struct class_14207d4d0 *this, struct s_14180a490_0 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1417eb390_32 *v1;
    void *v2, *v3, *v6, *v7, *v13, *v29, *v35;
    uint32_t v4, v10, v14, v18, v22, v23, v24, v36, v37, v39;
    struct s_1417eb390_33 *v5;
    struct s_1417eb390_34 *v8, *v15, *v16, *v38;
    struct s_1417eb390_37 *v9;
    struct s_1417eb390_38 *v11, *v12;
    struct s_1417eb390_35 *v17;
    uint8_t v19;
    uint128_t v20, v21;
    struct s_1417eb390_36 *v25, *v28, *v33, *v34;
    float v26, v27, v30, v31, v32;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1417eb390_32 *)this->f0x5d0_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (void *)v1->f0x0_64;
    shadow_0 = (uint64_t)v2;
    if (v3 == v2) {
        return;
    }
    v4 = a3;
    do {
        v5 = *(ptr_u *)v3;
        v6 = (void *)v5->f0x60_64;
        v7 = (void *)v5->f0x58_64;
        if ((uint8_t)a4 == 0) {
            if (v7 == v6) goto continue_b58;
            for (;;) {
                v8 = *(ptr_u *)v7;
                v7 = v7 + 8;
                if (v8->f0xc_32 == 0) break;
                if (v7 == v6) goto continue_b58;
            }
            v9 = (struct s_1417eb390_37 *)(v8 == NULL ? 0 : (uint64_t)v8 - 8);
            if (v9 == NULL) goto continue_b58;
            do {
                if ((v9->f0x1a8_8 & 8) != 0) {
                    v10 = v9->f0x1a4_32;
                    if (((uint8_t)v10 & 1) == 0) {
                        v11 = (struct s_1417eb390_38 *)v9->f0x178_64;
                        if (v11 == NULL || v9->f0x11c_32 == v11->f0x1ac_32) goto L_1417eb706;
                    }
                    v12 = (struct s_1417eb390_38 *)v9->f0x178_64;
                    if (v12 != NULL) {
                        v9->f0x11c_32 = v12->f0x1ac_32;
                    }
                    v13 = (void *)v9->f0x0_64;
                    v9->f0x1a4_32 = v10 & 0xfffffffe;
                    VTCALL(v13, 134)(v9, (void *)v9 + 288) /* likely */;
                L_1417eb706:
                    v14 = v9->f0x134_32;
                    *(uint128_u *)local_78 = *(uint128_u *)((void *)v9 + 288);
                    local_68 = v9->f0x130_32;
                    local_64 = v14;
                    sub_14180a860(a2, local_78, v4, 0);
                }
                if (v7 == v6) {
                    a4 = shadow_3;
                    goto continue_b58;
                }
                for (;;) {
                    v15 = *(ptr_u *)v7;
                    v7 = v7 + 8;
                    if (v15->f0xc_32 == 0) break;
                    if (v7 == v6) {
                        a4 = shadow_3;
                        goto continue_b58;
                    }
                }
                v9 = (struct s_1417eb390_37 *)(v15 == NULL ? 0 : (uint64_t)v15 - 8);
            } while (v9 != NULL);
            a4 = shadow_3;
        } else {
            local_68 = 0xff7fffff;
            local_64 = 0xff7fffff;
            *(uint64_u *)local_78 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_78[8] = 0xff7fffff7f7fffff;
            if (v7 == v6) {
                a2 = (struct s_14180a490_0 *)shadow_1;
            } else {
                for (;;) {
                    v16 = *(ptr_u *)v7;
                    v7 = v7 + 8;
                    if (v16->f0xc_32 == 0) break;
                    if (v7 == v6) {
                        a2 = (struct s_14180a490_0 *)shadow_1;
                        goto continue_b58;
                    }
                }
                v17 = (struct s_1417eb390_35 *)(v16 == NULL ? 0 : (uint64_t)v16 - 8);
                if (v17 == NULL) {
                    a2 = (struct s_14180a490_0 *)shadow_1;
                } else {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0xff7fffff;
                    v21 = 0xff7fffff;
                    for (;;) {
                        v22 = v17->f0x1a4_32;
                        v23 = v18 + 1;
                        v24 = (v17->f0x1a8_8 & 8) != 0 ? 1 : (uint32_t)v19;
                        if (v18 != 0) {
                            if (((uint8_t)v22 & 1) == 0) {
                                v25 = (struct s_1417eb390_36 *)v17->f0x178_64;
                                if (v25 == NULL) {
                                    v26 = as_f32((uint32_t)v20);
                                    v27 = as_f32((uint32_t)v21);
                                    goto L_b24;
                                }
                                if (v17->f0x11c_32 == v25->f0x1ac_32) {
                                    v26 = as_f32((uint32_t)v20);
                                    v27 = as_f32((uint32_t)v21);
                                    goto L_b24;
                                }
                            }
                            v28 = (struct s_1417eb390_36 *)v17->f0x178_64;
                            if (v28 != NULL) {
                                v17->f0x11c_32 = v28->f0x1ac_32;
                            }
                            v29 = (void *)v17->f0x0_64;
                            v17->f0x1a4_32 = v22 & 0xfffffffe;
                            VTCALL(v29, 134)(v17, (void *)v17 + 288, v20, v21) /* likely */;
                            v26 = as_f32(local_68);
                            v27 = as_f32(local_64);
                        L_b24:
                            *(float_u *)local_78 = f32_min_x86(v17->f0x120_f32, *(float_u *)local_78);
                            *(float_u *)&local_78[4] = f32_min_x86(v17->f0x124_f32, *(float_u *)&local_78[4]);
                            v30 = *(float_u *)&local_78[12];
                            *(float_u *)&local_78[8] = f32_min_x86(v17->f0x128_f32, *(float_u *)&local_78[8]);
                            *(float_u *)&local_78[12] = f32_max_x86(v30, v17->f0x12c_f32);
                            v31 = f32_max_x86(v17->f0x130_f32, v26);
                            local_68 = as_u32(v31);
                            v32 = f32_max_x86(v17->f0x134_f32, v27);
                            local_64 = as_u32(v32);
                            v20 = (uint128_t)as_u32(v31);
                            v21 = (uint128_t)as_u32(v32);
                        } else {
                            if (((uint8_t)v22 & 1) == 0) {
                                v33 = (struct s_1417eb390_36 *)v17->f0x178_64;
                                if (v33 == NULL) goto L_b17;
                                if (v17->f0x11c_32 == v33->f0x1ac_32) goto L_b17;
                            }
                            v34 = (struct s_1417eb390_36 *)v17->f0x178_64;
                            if (v34 != NULL) {
                                v17->f0x11c_32 = v34->f0x1ac_32;
                            }
                            v35 = (void *)v17->f0x0_64;
                            v17->f0x1a4_32 = v22 & 0xfffffffe;
                            VTCALL(v35, 134)(v17, (void *)v17 + 288, v20, v21) /* likely */;
                        L_b17:
                            *(uint32_u *)local_78 = v17->f0x120_32;
                            *(uint32_u *)&local_78[4] = v17->f0x124_32;
                            *(uint32_u *)&local_78[8] = v17->f0x128_32;
                            *(uint32_u *)&local_78[12] = v17->f0x12c_32;
                            v36 = v17->f0x130_32;
                            local_68 = v36;
                            v37 = v17->f0x134_32;
                            local_64 = v37;
                            v20 = v36;
                            v21 = v37;
                        }
                        if (v7 != v6) {
                            for (;;) {
                                v38 = *(ptr_u *)v7;
                                v7 = v7 + 8;
                                if (v38->f0xc_32 == 0) goto continue_1417eb627;
                                if (v7 == v6) break;
                            }
                        }
                    L_b31:
                        v39 = shadow_2;
                        if (v23 < 2) {
                            a4 = shadow_3;
                            v4 = v39;
                            a2 = (struct s_14180a490_0 *)shadow_1;
                            break;
                        }
                        a2 = (struct s_14180a490_0 *)shadow_1;
                        if ((uint8_t)v24 == 0) {
                            v4 = v39;
                            a4 = shadow_3;
                            break;
                        }
                        sub_14180a860(a2, local_78, v39, 0);
                        v4 = v39;
                        a4 = shadow_3;
                        break;
                    continue_1417eb627:
                        v17 = (struct s_1417eb390_35 *)(v38 == NULL ? 0 : (uint64_t)v38 - 8);
                        if (v17 == NULL) goto L_b31;
                        v18 = v23;
                        v19 = v24;
                    }
                }
            }
        }
    continue_b58:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != shadow_0);
    return;
}
