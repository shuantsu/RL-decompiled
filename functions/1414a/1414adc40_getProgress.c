/* getProgress @ 0x1414adc40
 * name: getProgress (registration table, likely)
 * registered (likely) as "getProgress" in the table at 0x142017790 (3 entries)
 * 907 bytes, 43 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414adc6b sub_1414e77a0
 *   0x1414adc7a (indirect)
 *   0x1414adcd0 (indirect)
 *   0x1414adce2 class_14201a758::class_14201a758 (7)
 *   0x1414add3e sub_141533860
 *   0x1414add4e sub_141374040
 *   0x1414add91 sub_141375120
 *   0x1414ade57 (indirect)
 *   0x1414ade98 sub_1413c4ca0
 *   0x1414adec4 (indirect)
 *   0x1414aded1 sub_1413c5580
 *   0x1414adee0 sub_1414e77a0
 *   0x1414adf1b sub_1413c4ca0
 *   0x1414adf47 (indirect)
 *   0x1414adf54 sub_1413c5580
 *   0x1414adf63 sub_1414e77a0
 *   0x1414adf6f sub_141522040
 *   0x1414adf8e sub_1413c5580
 *   0x1414adfac sub_14151f780
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022708 "bytesLoaded"
 *   0x142022718 "bytesTotal"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void getProgress(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414adc40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414adc40_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414adc40_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_0) == 64, "");

struct s_1414adc40_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_32) == 1, "");

struct s_1414adc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414adc40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_33) == 240, "");

struct s_1414adc40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414adc40_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_34) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414adc40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_35) == 16, "");

struct s_1414adc40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_36) == 24, "");

struct s_1414adc40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414adc40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_37) == 32, "");

struct s_1414adc40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414adc40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_39) == 28, "");

struct s_1414adc40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_40) == 28, "");

struct s_1414adc40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_41) == 28, "");

struct s_1414adc40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_42) == 28, "");

struct s_1414adc40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414adc40_43) == 28, "");

// 0x1414adc40 getProgress (907 bytes)
// likely: that there is no result (heuristic)
void getProgress(struct s_1414adc40_0 *a1)
{
    struct s_1414adc40_32 *v1;
    void *v2, *v3, *v4, *v16, *v21, *v25, *v26, *v28;
    struct class_14201a758 *v5;
    struct class_14201a758 *v6;
    struct s_1414adc40_33 *v7, *v30, *v35;
    uint32_t v8, v27, v29, v33, v34, v38, v40, v41;
    struct s_141533860_0 *v9;
    uint64_t v10, v11, v12, v13, v14, v20, v24;
    struct s_1414adc40_35 *v15;
    int64_t v17, v19;
    struct s_1414adc40_36 *v18;
    uint8_t v22, v23;
    struct s_1414adc40_39 *v31;
    struct s_1414adc40_40 *v32;
    struct s_1414adc40_41 *v36;
    struct s_1414adc40_42 *v37;
    struct s_1414adc40_43 *v39;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint32_t local_80;
    uint8_t local_68;
    uint32_t local_60;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414adc40_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (void *)a1->f0x10_64;
    if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 25) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v5 = (struct class_14201a758 *)VCALL(v4, 10)(v4, 104, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_14201a758 *)class_14201a758__ctor_7(v5, a1->f0x30_64);
    }
    v7 = (struct s_1414adc40_33 *)a1->f0x30_64;
    v8 = a1->f0x3c_32;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = NULL;
    } else {
        v9 = (struct s_141533860_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    sub_141533860(v9, &local_90, v7, 0xffffffff, 0);
    sub_141374040(&shadow_2, *(uint64_u *)local_90);
    v10 = v3 == NULL ? 104 : (uint64_t)v3 + 72;
    if (*(uint64_u *)v10 == 0) {
        v11 = shadow_2;
        v12 = 0;
    } else {
        v13 = shadow_2 & 0xfffffffffffffffc;
        v14 = sub_141375120(v13 + 12, *(uint64_u *)v13 & 0x7fffffffffffffff, 5381);
        v15 = *(ptr_u *)v10;
        v16 = (void *)v15 + 16;
        v17 = v15->f0x8_64 & v14;
        v18 = v16 + (v17 << 5);
        if (v18->f0x0_64 == -2) {
            v11 = shadow_2;
            v12 = 0;
        } else if (v18->f0x8_64 != (uint64_t)v17) {
            v11 = shadow_2;
            v12 = 0;
        } else {
            v11 = shadow_2;
            v19 = v17;
            for (;;) {
                if (v18->f0x8_64 == (uint64_t)v17) {
                    v20 = (v18->f0x10_64 & 0xfffffffffffffffc) + 12;
                    v21 = (void *)v20;
                    do {
                        v22 = *(uint8_t *)v21;
                        v23 = *(uint8_t *)(v21 + ((v11 & 0xfffffffffffffffc) + 12 - v20));
                        if (v22 != v23) break;
                        v21 = v21 + 1;
                    } while (v23 != 0);
                    if (v22 == v23) break;
                }
                v19 = v18->f0x0_64;
                if (v19 == -1) {
                    v12 = 0;
                    goto L_b22;
                }
                v18 = v16 + (v19 << 5);
            }
            if (v19 < 0) {
                v12 = 0;
            } else {
                v12 = ((v19 + 1) << 5) + (uint64_t)v15;
            }
        }
    }
L_b22:
    v24 = v12 == 0 ? 0 : v12 + 8;
    v25 = (void *)(v11 & 0xfffffffffffffffc);
    v26 = v25 + 8;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v26 = v27 - 1;
    if (v27 == 1) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v25) /* likely */;
    }
    if (v24 != 0) {
        v29 = *(uint32_u *)v24;
        v30 = (struct s_1414adc40_33 *)a1->f0x30_64;
        local_88 = 4;
        local_80 = v29;
        shadow_0 = 0;
        v31 = (struct s_1414adc40_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v30->f0xe8_64 + 40) + 24) + 1560), "bytesLoaded", 11, 0);
        shadow_3 = (uint64_t)v31;
        v31->f0x18_32 = v31->f0x18_32 + 1;
        VCALL(&v6->f0x20_64, 10)((void *)v6 + 32, (void *)v30 + 232, &shadow_3, &local_88, &shadow_0) /* likely */;
        v32 = (struct s_1414adc40_40 *)shadow_3;
        v33 = v32->f0x18_32;
        v32->f0x18_32 = v33 - 1;
        if (v33 == 1) {
            sub_1413c5580(v32);
        }
        if (local_88 >= 5) {
            sub_1414e77a0(&local_88);
        }
        v34 = *(uint32_u *)(v24 + 4);
        v35 = (struct s_1414adc40_33 *)a1->f0x30_64;
        local_68 = 4;
        local_60 = v34;
        shadow_1 = 0;
        v36 = (struct s_1414adc40_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v35->f0xe8_64 + 40) + 24) + 1560), "bytesTotal", 10, 0);
        local_98 = (uint64_t)v36;
        v36->f0x18_32 = v36->f0x18_32 + 1;
        VCALL(&v6->f0x20_64, 10)((void *)v6 + 32, (void *)v35 + 232, &local_98, &local_68, &shadow_1) /* likely */;
        v37 = (struct s_1414adc40_42 *)local_98;
        v38 = v37->f0x18_32;
        v37->f0x18_32 = v38 - 1;
        if (v38 == 1) {
            sub_1413c5580(v37);
        }
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    sub_141522040(a1->f0x8_64, v6);
    v39 = (struct s_1414adc40_43 *)local_90;
    v40 = v39->f0x18_32;
    v39->f0x18_32 = v40 - 1;
    if (v40 == 1) {
        sub_1413c5580(v39);
    }
    if (v6 != NULL) {
        v41 = v6->f0x18_32;
        if ((v41 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v41 - 1;
            sub_14151f780(v6);
        }
    }
    return;
}
