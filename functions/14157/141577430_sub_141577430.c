/* sub_141577430 @ 0x141577430
 * 782 bytes, 47 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577488 sub_141577d60
 *   0x1415774ef sub_141543270
 *   0x14157750d sub_141646000
 *   0x141577521 (indirect)
 *   0x14157753a (indirect)
 *   0x14157755d sub_14157ac90
 *   0x1415775aa sub_141613380
 *   0x1415775b5 sub_14165b0e0
 *   0x1415775c5 sub_1413c5580
 *   0x1415775e2 sub_141543270
 *   0x1415775f8 sub_14157ac90
 *   0x141577614 sub_141645fd0
 *   0x141577626 (indirect)
 *   0x14157763d (indirect)
 *   0x14157768b sub_141543270
 *   0x1415776b4 (indirect)
 *   0x1415776c5 class_142027670::class_142027670 (2)
 *   0x141577707 sub_14154f850
 *   0x141577715 sub_1413c5580
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029220 g_142029220 stored
 *   0x1420298a0 g_1420298a0 stored
 * interface:
 *   signature: i64@rax sub_141577430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141577430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141577430_36 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_141577430_0 * */
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_0) == 152, "");

struct s_141577430_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141577430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_3) == 24, "");

struct s_141577430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_32) == 36, "");

struct s_141577430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_33) == 28, "");

struct s_141577430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141577430_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_34) == 80, "");

struct s_141577430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_35) == 36, "");

struct s_141577430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141577430_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_36) == 136, "");

struct s_141577430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_37) == 64, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141577430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_38) == 28, "");

struct s_141577430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141577430_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_39) == 80, "");

struct s_141577430_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577430_40) == 36, "");

struct class_1420298a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x141577430 sub_141577430 (782 bytes)
// likely: the result (heuristic)
void *sub_141577430(struct s_141577430_0 *a1, void *a2, uint64_t a3, struct s_141577430_3 *a4)
{
    uint64_t v1, v3, v4, v6, v7, v16, v20;
    uint8_t v2;
    void *v5, *v26;
    struct s_141577430_32 *v8;
    uint32_t v9, v15, v19, v23, v28;
    struct s_141577430_33 *v10, *v11, *v25;
    struct s_141577430_0 *v12;
    struct s_141577430_37 *v13;
    struct s_141577430_38 *v14;
    struct s_141577430_34 *v17;
    struct s_141577430_35 *v18;
    struct s_141577430_39 *v21;
    struct s_141577430_40 *v22;
    struct s_141577430_36 *v24;
    struct class_1420298a0 *v27;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x90_64;
    v2 = 1;
    if (a3 >= v1) {
        v3 = a1->f0x90_64;
        v4 = v1 + 1;
        sub_141577d60((void *)a1 + 136, (void *)a1 + 136, v4);
        if (v4 > v3) {
            v5 = (void *)(a1->f0x88_64 + (v3 << 3));
            v6 = v4 - v3;
            for (; v4 != v3; v3 = 1, v5 = (uint64_t)v5 + 8, v6 = v4 - 1) {
                v4 = v6;
                if (v5 != NULL) {
                    *(uint64_u *)v5 = 0;
                }
            }
        }
        a3 = a1->f0x90_64 - 1;
        v7 = a1->f0x88_64 + (a3 << 3);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                v9 = v8->f0x20_32;
                if ((v9 & 0x3fffff) != 0) {
                    v8->f0x20_32 = v9 - 1;
                    sub_141543270(v8);
                }
            } else {
                *(ptr_u *)v7 = (void *)v8 - 1;
            }
            *(uint64_u *)v7 = 0;
        }
    }
    if ((a4->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a4->f0x10_64) != 0) {
            v10 = (struct s_141577430_33 *)a4->f0x10_64;
            if ((uint32_t)VCALL(v10, 26)(v10) /* likely */ != 5) {
                v11 = (struct s_141577430_33 *)a4->f0x10_64;
                if ((uint32_t)VCALL(v11, 26)(v11) /* likely */ == 1) {
                    v12 = a1;
                    do {
                        if ((void *)v12 != v11) goto continue_14157754d;
                        v13 = *(ptr_u *)(a1->f0x28_64 + 128);
                        sub_14165b0e0(v13, sub_141613380(local_38, 1118, v13));
                        v14 = (struct s_141577430_38 *)local_30;
                        v15 = v14->f0x18_32;
                        v14->f0x18_32 = v15 - 1;
                        if (v15 == 1) {
                            sub_1413c5580(v14);
                        }
                        *(uint8_t *)a2 = 0;
                        return a2;
                    continue_14157754d:
                        v12 = (struct s_141577430_0 *)v12->f0x48_64;
                    } while (v12 != NULL);
                }
                sub_14157ac90((void *)v11 + 72, a1);
                v16 = a3 << 3;
                v17 = *(ptr_u *)(v16 + a1->f0x88_64);
                if (v17 != NULL) {
                    v18 = (struct s_141577430_35 *)v17->f0x48_64;
                    if (v18 != NULL) {
                        if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                            v19 = v18->f0x20_32;
                            if ((v19 & 0x3fffff) != 0) {
                                v18->f0x20_32 = v19 - 1;
                                sub_141543270(v18);
                            }
                        } else {
                            v17->f0x48_64 = (uint64_t)v18 - 1;
                        }
                        v17->f0x48_64 = 0;
                    }
                }
                sub_14157ac90(a1->f0x88_64 + v16, v11);
                *(uint8_t *)a2 = v2;
                return a2;
            }
        }
    }
    if ((a4->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141645fd0(a4->f0x10_64) != 0) {
            VCALL(a1, 43)(a1, a3) /* likely */;
            v2 = *(uint8_t *)VCALL(a1, 39)(a1, shadow_0, a3, a4) /* likely */;
            *(uint8_t *)a2 = v2;
            return a2;
        }
    }
    v20 = a3 << 3;
    v21 = *(ptr_u *)(v20 + a1->f0x88_64);
    if (v21 != NULL) {
        v22 = (struct s_141577430_40 *)v21->f0x48_64;
        if (v22 != NULL) {
            if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                v23 = v22->f0x20_32;
                if ((v23 & 0x3fffff) != 0) {
                    v22->f0x20_32 = v23 - 1;
                    sub_141543270(v22);
                }
            } else {
                v21->f0x48_64 = (uint64_t)v22 - 1;
            }
            v21->f0x48_64 = 0;
        }
    }
    v24 = (struct s_141577430_36 *)a1->f0x28_64;
    v25 = (struct s_141577430_33 *)a4->f0x10_64;
    v25->f0x18_32 = v25->f0x18_32 + 1;
    v26 = *(ptr_u *)(v24->f0x80_64 + 56);
    v27 = (struct class_1420298a0 *)VCALL(v26, 10)(v26, 80, 0) /* likely */;
    if (v27 != NULL) {
        class_142027670__ctor_2((struct class_142027670 *)v27, v24);
        v27->vt = (void *)&g_142029220;
        v27->f0x40_64 = (uint64_t)v25;
        v25->f0x18_32 = v25->f0x18_32 + 1;
        v27->f0x48_64 = (uint64_t)a1;
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        v27->vt = (void *)&g_1420298a0;
    }
    sub_14154f850(a1->f0x88_64 + v20, v27);
    v28 = v25->f0x18_32;
    v25->f0x18_32 = v28 - 1;
    if (v28 != 1) {
        *(uint8_t *)a2 = v2;
        return a2;
    }
    sub_1413c5580(v25);
    *(uint8_t *)a2 = v2;
    return a2;
}
