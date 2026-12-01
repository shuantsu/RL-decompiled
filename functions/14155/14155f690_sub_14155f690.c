/* sub_14155f690 @ 0x14155f690
 * 1105 bytes, 71 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155f715 sub_141646000
 *   0x14155f725 sub_141645fd0
 *   0x14155f75b (indirect)
 *   0x14155f7fe sub_141577c90
 *   0x14155f843 sub_141543270
 *   0x14155f896 (indirect)
 *   0x14155f92d sub_141577c90
 *   0x14155f972 sub_141543270
 *   0x14155f9c4 sub_1413741d0
 *   0x14155f9de sub_141374ba0
 *   0x14155fa01 (indirect)
 *   0x14155fa30 sub_1413c4fb0
 *   0x14155fa55 sub_1413c5580
 *   0x14155fa6e sub_1413c5580
 *   0x14155fa77 sub_1413743b0
 *   0x14155fab6 sub_141543270
 *   0x14155fad3 (indirect)
 * structure: 39 ifs, 0 switches, 9 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14155f690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14155f690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14155f690_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14155f690_34 * */
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_0) == 104, "");

struct s_14155f690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14155f690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_32) == 136, "");

struct s_14155f690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14155f690_42 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[368];
    uint64_t f0x1b0_64; /* struct s_14155f690_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_33) == 440, "");

struct s_14155f690_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_14155f690_34 * */
    uint64_t f0x48_64; /* struct s_14155f690_34 * */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_34) == 104, "");

struct s_14155f690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_35) == 64, "");

struct s_14155f690_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_36) == 16, "");

struct s_14155f690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_37) == 64, "");

struct s_14155f690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_38) == 64, "");

struct s_14155f690_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_39) == 16, "");

struct s_14155f690_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_40) == 64, "");

struct s_14155f690_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_41) == 64, "");

struct s_14155f690_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_42) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155f690_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_43) == 28, "");

struct s_14155f690_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155f690_44) == 36, "");

// 0x14155f690 sub_14155f690 (1105 bytes)
// likely: that there is no result (heuristic)
void sub_14155f690(struct s_14155f690_0 *a1, void *a2)
{
    struct s_14155f690_33 *v1;
    uint64_t v2, v5, v6, v9, v10, v11, v13, v14, v16, v19, v20, v21, v23, v24, v26, v28, v30, v35;
    struct s_14155f690_34 *v3;
    struct s_14155f690_35 *v4;
    void *v7, *v29, *v36, *v37, *v38;
    struct s_14155f690_36 *v8;
    struct s_14155f690_37 *v12;
    struct s_14155f690_38 *v15;
    uint32_t v17, v27, v33, v34, v40;
    struct s_14155f690_39 *v18;
    struct s_14155f690_40 *v22;
    struct s_14155f690_41 *v25;
    struct s_14155f690_43 *v31, *v32;
    struct s_14155f690_44 *v39;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = a1->f0x60_64;
    local_a8 = (uint64_t)v1;
    shadow_3 = v2;
    local_80 = v1->f0x38_64;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    if (v2 != 0) {
        v3 = (struct s_14155f690_34 *)a1->f0x40_64;
        v4 = (struct s_14155f690_35 *)v1->f0x1b0_64;
        shadow_2 = (uint64_t)v3;
        if (v3 != NULL) {
            for (;;) {
                if ((uint8_t)sub_141646000(v3) == 0) {
                    if ((uint8_t)sub_141645fd0(v3) == 0) goto continue_b26;
                    v5 = v3->f0x60_64;
                    local_a0 = v5;
                    if (v5 != 0) {
                        v6 = 0;
                        do {
                            v7 = *(ptr_u *)(v3->f0x58_64 + (v6 << 3));
                            v8 = (struct s_14155f690_36 *)VCALL(v7, 20)(v7) /* likely */;
                            if (v8 == NULL) goto continue_b24;
                            v9 = v8->f0x8_64;
                            if (v9 == 0) goto continue_b24;
                            v10 = 0;
                            v11 = local_90;
                            do {
                                v12 = *(ptr_u *)(v8->f0x0_64 + (v10 << 3));
                                v13 = v12->f0x38_64;
                                if (v13 == v4->f0x38_64 && ((v12->f0x28_8 ^ v4->f0x28_8) & 0xf) == 0) goto continue_b22;
                                if (v11 != 0) {
                                    v14 = 0;
                                    do {
                                        v15 = *(ptr_u *)(local_98 + (v14 << 3));
                                        if (v15->f0x38_64 == v13 && ((v15->f0x28_8 ^ v12->f0x28_8) & 0xf) == 0) goto continue_b22;
                                        v14 = v14 + 1;
                                    } while (v14 < v11);
                                }
                                v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
                                sub_141577c90(&local_98, local_80, local_90 + 1);
                                v11 = local_90;
                                v16 = local_98 + ((v11 - 1) << 3);
                                if (v16 != 0) {
                                    *(ptr_u *)v16 = v12;
                                    v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
                                    v11 = local_90;
                                }
                                if (((uint8_t)(uint64_t)v12 & 1) != 0) goto continue_b22;
                                v17 = v12->f0x20_32;
                                if ((v17 & 0x3fffff) != 0) {
                                    v12->f0x20_32 = v17 - 1;
                                    sub_141543270(v12);
                                    v11 = local_90;
                                }
                            continue_b22:
                                v10 = v10 + 1;
                            } while (v10 < v9);
                            v3 = (struct s_14155f690_34 *)shadow_2;
                        continue_b24:
                            v6 = v6 + 1;
                        } while (v6 < local_a0);
                    }
                    v3 = (struct s_14155f690_34 *)v3->f0x40_64;
                    shadow_2 = (uint64_t)v3;
                    goto continue_b26;
                }
                while (v3 != NULL) {
                    v18 = (struct s_14155f690_39 *)VCALL(v3, 20)(v3) /* likely */;
                    if (v18 == NULL) goto continue_b47;
                    v19 = v18->f0x8_64;
                    if (v19 == 0) goto continue_b47;
                    v20 = 0;
                    v21 = local_90;
                    do {
                        v22 = *(ptr_u *)(v18->f0x0_64 + (v20 << 3));
                        v23 = v22->f0x38_64;
                        if (v23 == v4->f0x38_64 && ((v22->f0x28_8 ^ v4->f0x28_8) & 0xf) == 0) goto continue_b45;
                        if (v21 != 0) {
                            v24 = 0;
                            do {
                                v25 = *(ptr_u *)(local_98 + (v24 << 3));
                                if (v25->f0x38_64 == v23 && ((v25->f0x28_8 ^ v22->f0x28_8) & 0xf) == 0) goto continue_b45;
                                v24 = v24 + 1;
                            } while (v24 < v21);
                        }
                        v22->f0x20_32 = (v22->f0x20_32 + 1) & 0x8fbfffff;
                        sub_141577c90(&local_98, local_80, local_90 + 1);
                        v21 = local_90;
                        v26 = local_98 + ((v21 - 1) << 3);
                        if (v26 != 0) {
                            *(ptr_u *)v26 = v22;
                            v22->f0x20_32 = (v22->f0x20_32 + 1) & 0x8fbfffff;
                            v21 = local_90;
                        }
                        if (((uint8_t)(uint64_t)v22 & 1) != 0) goto continue_b45;
                        v27 = v22->f0x20_32;
                        if ((v27 & 0x3fffff) != 0) {
                            v22->f0x20_32 = v27 - 1;
                            sub_141543270(v22);
                            v21 = local_90;
                        }
                    continue_b45:
                        v20 = v20 + 1;
                    } while (v20 < v19);
                    v3 = (struct s_14155f690_34 *)shadow_2;
                continue_b47:
                    v3 = (struct s_14155f690_34 *)v3->f0x48_64;
                    shadow_2 = (uint64_t)v3;
                }
            L_b48:
                v1 = (struct s_14155f690_33 *)local_a8;
                v2 = shadow_3;
                a2 = (void *)shadow_1;
                break;
            continue_b26:
                if (v3 == NULL) goto L_b48;
            }
        }
        a1 = (struct s_14155f690_0 *)shadow_0;
    }
    sub_1413741d0(&local_78, v1->f0x38_64);
    if (v2 != 0) {
        v28 = 0;
        do {
            if (v28 != 0) {
                sub_141374ba0(&local_78, 10);
            }
            v29 = *(ptr_u *)(a1->f0x58_64 + (v28 << 3));
            VCALL(v29, 25)(v29, &local_78, 0, 0, &local_98) /* likely */;
            v28 = v28 + 1;
        } while (v28 < v2);
    }
    v30 = local_78;
    v31 = (struct s_14155f690_43 *)sub_1413c4fb0(*(uint64_u *)(v1->f0x10_64 + 504), v30 != 0 ? v30 : (uint64_t)&g_141f45ceb, local_70);
    v31->f0x18_32 = v31->f0x18_32 + 2;
    v32 = *(ptr_u *)a2;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    *(ptr_u *)a2 = v31;
    v34 = v31->f0x18_32;
    v31->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v31);
    }
    sub_1413743b0(&local_78);
    v35 = local_90;
    v36 = (void *)local_98;
    if (v35 == 0) {
        v37 = *(ptr_u *)&g_14251f348;
        VCALL(v37, 12)(v37, v36) /* likely */;
        return;
    }
    v38 = v36 + ((v35 - 1) << 3);
    do {
        v39 = *(ptr_u *)v38;
        if (v39 == NULL) goto continue_b65;
        if (((uint8_t)(uint64_t)v39 & 1) == 0) {
            v40 = v39->f0x20_32;
            if ((v40 & 0x3fffff) != 0) {
                v39->f0x20_32 = v40 - 1;
                sub_141543270(v39);
            }
        } else {
            *(ptr_u *)v38 = (void *)v39 - 1;
        }
    continue_b65:
        v38 = v38 - 8;
        v35 = v35 - 1;
    } while (v35 != 0);
    v36 = (void *)local_98;
    v37 = *(ptr_u *)&g_14251f348;
    VCALL(v37, 12)(v37, v36) /* likely */;
    return;
}
