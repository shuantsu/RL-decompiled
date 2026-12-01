/* sub_14153faa0 @ 0x14153faa0
 * 830 bytes, 42 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153fae5 sub_14153faa0
 *   0x14153fb13 strncmp (import)
 *   0x14153fb3a sub_1413740e0
 *   0x14153fb60 (indirect)
 *   0x14153fb71 class_14201a758::class_14201a758 (7)
 *   0x14153fb9f sub_1414fd840
 *   0x14153fbb2 sub_14152f950
 *   0x14153fbdc (indirect)
 *   0x14153fc0e sub_14153f710
 *   0x14153fc38 sub_141743170
 *   0x14153fc49 sub_14135f720
 *   0x14153fc6e sub_14151f780
 *   0x14153fca5 (indirect)
 *   0x14153fcb3 class_142023d60::class_142023d60
 *   0x14153fcc8 sub_14153f8b0
 *   0x14153fcdc sub_1414fee50
 *   0x14153fd05 sub_1413c4fb0
 *   0x14153fd26 sub_1414d6820
 *   0x14153fd4c (indirect)
 *   0x14153fd5a sub_1413c5580
 *   0x14153fd64 sub_1414d8660
 *   0x14153fd80 sub_14151f780
 *   0x14153fda5 (indirect)
 * structure: 21 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021a04 "id"
 * globals:
 *   0x142023d58 g_142023d58 stored
 *   0x142023d60 g_142023d60 stored
 *   0x142023da8 g_142023da8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14153faa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14153faa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153faa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_0) == 240, "");

struct s_14153faa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14153faa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_1) == 112, "");

struct s_14153faa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153faa0_36 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14153faa0_32 * */
    uint64_t f0x38_64; /* struct class_4120 * */
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint64_t f0x58_64; /* struct s_14153faa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_32) == 96, "");

struct s_14153faa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14153faa0_34 * */
    uint64_t f0x10_64; /* struct s_14153faa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_33) == 24, "");

struct s_14153faa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_34) == 24, "");

struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14153faa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_35) == 56, "");

struct class_142023d60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x68_64, f0x70_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14153faa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_36) == 120, "");

struct s_14153faa0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_37) == 12, "");

struct s_14153faa0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_38) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153faa0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_39) == 28, "");

struct s_14153faa0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_40) == 40, "");

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_14153faa0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153faa0_41) == 28, "");

// 0x14153faa0 sub_14153faa0 (830 bytes)
// likely: the result (heuristic)
uint64_t sub_14153faa0(struct s_14153faa0_0 *a1, struct s_14153faa0_1 *a2, uint64_t a3, void *a4)
{
    struct s_14153faa0_32 *v1;
    struct s_14153faa0_33 *v2;
    struct s_14153faa0_34 *v3;
    struct class_142023d58 *v4, *v10;
    struct class_142023d60 *v5;
    void *v6, *v8, *v9, *v21, *v26, *v27, *v29;
    struct class_142023d60 *v7;
    uint8_t v11;
    struct s_14153faa0_37 *v12, *v13;
    uint32_t v14, v15, v24, v25, v28;
    struct s_14153faa0_35 *v16;
    struct s_14153faa0_38 *v17;
    uint64_t v18;
    struct s_14153faa0_39 *v19;
    struct s_14153faa0_40 *v20;
    struct s_1414d6820_0 *v22;
    struct s_14153faa0_41 *v23;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[40];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_14153faa0_32 *)a2->f0x68_64;
    if (v1 == NULL) {
        return a3;
    }
    do {
        if (v1->f0x40_8 != 1) goto continue_b39;
        sub_14153faa0(a1, v1, a3, a4) /* likely */;
        v2 = (struct s_14153faa0_33 *)v1->f0x58_64;
        if (v2 != NULL) {
            for (;;) {
                if ((uint32_t)strncmp(*(uint64_u *)v2->f0x0_64, "id", 2) /* likely */ == 0) break;
                v2 = (struct s_14153faa0_33 *)v2->f0x10_64;
                if (v2 == NULL) goto L_b38;
            }
            v3 = (struct s_14153faa0_34 *)v2->f0x8_64;
            sub_1413740e0(&local_50, v3->f0x0_64, v3->f0x14_32);
            v4 = (struct class_142023d58 *)v1->f0x38_64;
            if (v4 != NULL) {
                v5 = (struct class_142023d60 *)v4->f0x8_64;
                if (v5 != NULL) {
                    v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
                    if (v5 != NULL) goto L_b30;
                }
                v6 = *(ptr_u *)(a1->f0xe8_64 + 48);
                v7 = (struct class_142023d60 *)VCALL(v6, 10)(v6, 120, 0) /* likely */;
                if (v7 == NULL) {
                    v5 = NULL;
                } else {
                    v5 = (struct class_142023d60 *)class_142023d60__ctor(v7, a1);
                }
                sub_14153f8b0(a1, v1, v5);
            } else {
                v8 = *(ptr_u *)(a1->f0xe8_64 + 48);
                v5 = (struct class_142023d60 *)VCALL(v8, 10)(v8, (uint32_t)((uint64_t)v4 + 120), 0) /* likely */;
                if (v5 != NULL) {
                    class_14201a758__ctor_7((struct class_14201a758 *)v5, a1);
                    v5->vt = (void *)&g_142023d60;
                    v5->f0x20_64 = (uint64_t)&g_142023da8;
                    v5->f0x68_64 = 0;
                    v5->f0x70_64 = 0;
                    sub_14152f950((struct class_14201a6b0 *)&v5->f0x20_64, (void *)a1 + 232, sub_1414fd840(a1->f0xe8_64, 24));
                    a1 = (struct s_14153faa0_0 *)shadow_0;
                }
                if (v1->f0x38_64 == 0) {
                    v9 = *(ptr_u *)(v1->f0x10_64 + 112);
                    v10 = (struct class_142023d58 *)VCALL(v9, 10)(v9, 24, 0) /* likely */;
                    if (v10 != NULL) {
                        v10->f0x8_64 = 0;
                        v10->vt = (void *)&g_142023d58;
                        v10->f0x10_64 = 0;
                    }
                    v11 = v1->f0x40_8;
                    v1->f0x38_64 = (uint64_t)v10;
                    if (v11 == 1) {
                        sub_14153f710(a1, v1);
                    }
                }
                v12 = (struct s_14153faa0_37 *)shadow_2;
                *(ptr_u *)(v1->f0x38_64 + 8) = v5;
                v5->f0x70_64 = (uint64_t)v1;
                if (v12 == NULL) {
                    v12 = (struct s_14153faa0_37 *)sub_141743170(v1->f0x10_64, v1);
                } else {
                    v12->f0x8_32 = v12->f0x8_32 + 1;
                }
                v13 = (struct s_14153faa0_37 *)v5->f0x68_64;
                if (v13 != NULL) {
                    sub_14135f720(v13);
                }
                v5->f0x68_64 = (uint64_t)v12;
                v14 = v5->f0x18_32 + 1;
                v15 = v14 & 0x8fffffff;
                v5->f0x18_32 = v15;
                if ((v14 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v15 - 1;
                    sub_14151f780(v5);
                }
            }
        L_b30:
            v16 = (struct s_14153faa0_35 *)a1->f0xe8_64;
            shadow_1 = 0;
            v17 = (struct s_14153faa0_38 *)sub_1414fee50(v16);
            v18 = local_50 & 0xfffffffffffffffc;
            v19 = (struct s_14153faa0_39 *)sub_1413c4fb0(v17->f0x4e0_64, v18 + 12, *(uint64_u *)v18 & 0x7fffffffffffffff);
            v20 = (struct s_14153faa0_40 *)shadow_3;
            local_58 = (uint64_t)v19;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            v21 = (void *)v20->f0x20_64;
            v22 = (struct s_1414d6820_0 *)sub_1414d6820(local_48, v5);
            VTCALL(v21, 3)((void *)v20 + 32, shadow_0, &local_58, v22, &shadow_1) /* likely */;
            v23 = (struct s_14153faa0_41 *)local_58;
            v24 = v23->f0x18_32;
            v23->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v23);
            }
            sub_1414d8660(local_48);
            if (v5 != NULL) {
                v25 = v5->f0x18_32;
                if ((v25 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v25 - 1;
                    sub_14151f780(v5);
                }
            }
            v26 = (void *)(local_50 & 0xfffffffffffffffc);
            v27 = v26 + 8;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 - 1;
            if (v28 == 1) {
                v29 = *(ptr_u *)&g_14251f348;
                VCALL(v29, 12)(v29, v26) /* likely */;
            }
            a1 = (struct s_14153faa0_0 *)shadow_0;
        }
    L_b38:
        a3 = shadow_2;
        a4 = (void *)shadow_3;
    continue_b39:
        v1 = (struct s_14153faa0_32 *)v1->f0x30_64;
    } while (v1 != NULL);
    return a3;
}
