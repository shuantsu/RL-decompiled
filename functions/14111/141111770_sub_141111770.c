/* sub_141111770 @ 0x141111770
 * 1003 bytes, 81 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411117a2 sub_1411162d0
 *   0x1411117c8 sub_1411162d0
 *   0x141111831 fmodf (import)
 *   0x1411118c3 sub_141115170
 *   0x1411119a0 sub_1411162d0
 *   0x141111a3b sub_141116a50
 *   0x141111a8c sub_141115170
 *   0x141111ad6 sub_1411162d0
 *   0x141111aef sub_14110f1f0
 *   0x141111b41 sub_141116a50
 * tail calls:
 *   sub_14110f1f0
 * structure: 34 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141111770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141111770_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[44];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[32];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[32];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[1252];
    uint32_t f0x5ac_32;
    uint8_t _pad_0x5b0[20];
    union { uint32_t f0x5c4_32; float f0x5c4_f32; };
    uint8_t _pad_0x5c8[1228];
    uint32_t f0xa94_32;
    uint8_t _pad_0xa98[1276];
    uint32_t f0xf94_32;
    union { uint32_t f0xf98_32; float f0xf98_f32; };
    uint8_t _pad_0xf9c[1252];
    union { uint32_t f0x1480_32; float f0x1480_f32; };
    uint8_t _pad_0x1484[14016];
    uint8_t f0x4b44_8;
    uint8_t _pad_0x4b45[1183];
    uint32_t f0x4fe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_0) == 20456, "");

struct s_141111770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_32) == 40, "");

struct s_141115170_3; /* likely: accessed elsewhere (types.h) */

struct s_141111770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_33) == 40, "");

struct s_141111770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_34) == 24, "");

struct s_141111770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_35) == 40, "");

struct s_141111770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_36) == 88, "");

struct s_141111770_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_37) == 8, "");

struct s_141111770_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_38) == 40, "");

struct s_141111770_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_39) == 88, "");

struct s_141111770_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_40) == 8, "");

struct s_141111770_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_41) == 40, "");

struct s_141111770_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111770_42) == 8, "");

// 0x141111770 sub_141111770 (1003 bytes)
// likely: that there is no result (heuristic)
void sub_141111770(struct s_141111770_0 *a1)
{
    float v1, v2, v4, v5, v28;
    uint32_t v3, v10, v12, v13, v16, v18, v21, v23, v24, v25, v30, v32, v34, v36, v38, v44, v47;
    uint128_t v6, v8;
    int32_t v7, v53;
    bool v9, v11, v19, v26, v51;
    void *v14, *v43, *v45, *v54;
    struct s_141111770_32 *v15;
    struct s_141115170_3 *v17;
    struct s_141111770_33 *v20;
    struct s_141111770_34 *v22;
    uint64_t v27, v40, v41, v42, v49, v50, v52, v55, v56;
    struct s_141111770_38 *v29;
    struct s_141111770_39 *v31;
    struct s_141111770_40 *v33;
    struct s_141111770_35 *v35;
    struct s_141111770_36 *v37;
    struct s_141111770_37 *v39;
    struct s_141111770_41 *v46;
    struct s_141115170_3 *v48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x5c4_f32;
    v2 = a1->f0x40_f32;
    if (f32_lessgreater(v2, v1)) {
        v3 = a1->f0x5ac_32;
        v4 = (v2 - v1) / a1->f0x7c_f32 + v1;
        v5 = a1->f0x0_f32 / (v4 * a1->f0x4c_f32);
        v6 = fmodf(v5, 1.0f) /* likely */;
        v7 = f32_to_i32_trunc(v5);
        if (!(as_f32((uint32_t)v6) > 0.5f)) {
            if (v7 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), v5)) {
                v8 = (uint128_t)as_u32(v5);
            } else {
                v9 = (int32_t)as_u32(v5) < 0;
                v10 = v7 - ((uint32_t)(((uint8_t)v9 << 1) | v9) & 1);
                v8 = v_sitof32x4((uint128_t)v10);
            }
        } else if (v7 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)), v5)) {
            v8 = (uint128_t)as_u32(v5);
        } else {
            v11 = (int32_t)as_u32(v5) < 0;
            v12 = v7 + (((uint32_t)(((uint8_t)v11 << 1) | v11) & 1) ^ 1);
            v8 = v_sitof32x4((uint128_t)v12);
        }
        v13 = a1->f0x1c_32;
        v14 = (void *)a1->f0x8_64;
        if (v13 != 0) {
            v15 = v14 + v13;
        } else {
            v15 = NULL;
        }
        v16 = v15->f0x24_32;
        if (v16 == 0) {
            v17 = NULL;
        } else {
            v17 = v14 + v16;
        }
        sub_141115170(shadow_0, v4, a1->f0xa0_32, v17, v14);
        v18 = a1->f0x1c_32;
        v19 = v18 != 0;
        if (v19) {
            v20 = (struct s_141111770_33 *)(v18 + a1->f0x8_64);
        } else {
            v20 = NULL;
        }
        v21 = v20->f0x24_32;
        if (v21 != 0) {
            v22 = (struct s_141111770_34 *)(v21 + a1->f0x8_64);
        } else {
            v22 = NULL;
        }
        v23 = a1->f0xa0_32;
        v24 = *(uint32_u *)&shadow_0[4];
        v25 = v22->f0x14_32 - v23 - 1;
        v26 = v24 != 0;
        if (v26) {
            v27 = v24 + a1->f0x8_64;
        } else {
            v27 = 0;
        }
        if (*(uint16_u *)v27 == v3) {
            v28 = a1->f0x40_f32;
            if (!(v28 > v4)) {
                if (v3 == v23) goto L_141111993;
                if (v19) {
                    v29 = (struct s_141111770_38 *)(v18 + a1->f0x8_64);
                } else {
                    v29 = NULL;
                }
                v30 = v29->f0x24_32;
                if (v30 != 0) {
                    v31 = (struct s_141111770_39 *)(v30 + a1->f0x8_64);
                } else {
                    v31 = NULL;
                }
                v32 = v31->f0x54_32 + ((uint64_t)((v3 - 1) * 3) << 2);
                if (v32 != 0) {
                    v33 = (struct s_141111770_40 *)(v32 + a1->f0x8_64);
                } else {
                    v33 = NULL;
                }
                if (v28 >= v33->f0x4_f32) goto L_141111993;
            } else {
                if (v3 == v25) {
                    v34 = 2;
                } else {
                    if (v19) {
                        v35 = (struct s_141111770_35 *)(v18 + a1->f0x8_64);
                    } else {
                        v35 = NULL;
                    }
                    v36 = v35->f0x24_32;
                    if (v36 != 0) {
                        v37 = (struct s_141111770_36 *)(v36 + a1->f0x8_64);
                    } else {
                        v37 = NULL;
                    }
                    v38 = v37->f0x54_32 + ((uint64_t)((v3 + 1) * 3) << 2);
                    if (v38 != 0) {
                        v39 = (struct s_141111770_37 *)(v38 + a1->f0x8_64);
                    } else {
                        v39 = NULL;
                    }
                    if (v28 >= v39->f0x4_f32) {
                        v34 = 0;
                    } else {
                        v34 = 2;
                    }
                }
                if (v34 == 0) {
                    v40 = v3 + 1;
                    v41 = 0;
                    goto L_b61;
                }
                if (v34 != 1) {
                    if (v34 != 2) goto L_b62;
                    goto L_141111993;
                }
            }
            v40 = v3 - 1;
            v41 = 1;
            goto L_b61;
        L_141111993:
            sub_1411162d0((void *)a1 + 2832, v4, v8);
            a1->f0x40_32 = a1->f0xf94_32;
            goto L_b62;
        }
        if (v26) {
            v42 = v24 + a1->f0x8_64;
            v40 = *(uint16_u *)v42;
            v41 = 2;
        } else {
            v43 = NULL;
            v40 = *(uint16_u *)v43;
            v41 = 2;
        }
    L_b61:
        sub_141116a50((void *)a1 + 2832, v40, v41, v23, v4, (uint32_t)v8);
    L_b62:
        if (a1->f0x4b44_8 == 0) {
            return;
        }
        v44 = a1->f0x2c_32;
        v45 = (void *)a1->f0x8_64;
        if (v44 != 0) {
            v46 = v45 + v44;
        } else {
            v46 = NULL;
        }
        v47 = v46->f0x24_32;
        if (v47 == 0) {
            v48 = NULL;
        } else {
            v48 = v45 + v47;
        }
        v49 = *(uint64_u *)sub_141115170(shadow_1, a1->f0xf94_32, a1->f0xc4_32, v48, v45);
        *(uint64_u *)shadow_0 = v49;
        v50 = v49 >> 32;
        v51 = (uint32_t)(v49 >> 32) != 0;
        if (v51) {
            v52 = a1->f0x8_64 + v50;
        } else {
            v52 = 0;
        }
        v53 = a1->f0xa94_32;
        if (*(uint16_u *)v52 != (uint32_t)v53) {
            if (v51) {
                v54 = (void *)a1->f0x8_64;
                v55 = *(uint32_u *)&shadow_0[4] + (uint64_t)v54;
                v56 = *(uint16_u *)(v54 + v50) > v53;
            } else {
                v55 = 0;
                v56 = *(uint16_u *)0 > v53;
            }
            sub_141116a50((void *)a1 + 4088, *(uint16_u *)v55, v56, a1->f0xc4_32, v4, (uint32_t)v8);
        } else {
            sub_1411162d0((void *)a1 + 4088, a1->f0xf94_32, a1->f0xf98_32);
            if (f32_lessgreater(a1->f0x1480_f32, a1->f0xf98_f32)) {
                sub_14110f1f0(a1);
            }
        }
    } else {
        sub_1411162d0((void *)a1 + 2832, v2, a1->f0x4fe4_32);
        if (a1->f0x4b44_8 != 0) {
            sub_1411162d0((void *)a1 + 4088, a1->f0x40_32, a1->f0x4fe4_32);
            if (f32_lessgreater(a1->f0x1480_f32, a1->f0xf98_f32)) {
                sub_14110f1f0(a1); return;
            }
        }
    }
    return;
}
