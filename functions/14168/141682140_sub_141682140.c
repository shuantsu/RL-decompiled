/* sub_141682140 @ 0x141682140
 * 496 bytes, 29 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682164 (indirect)
 *   0x141682175 (indirect)
 *   0x14168218c sub_1413c4810
 *   0x14168219c sub_1413c47d0
 *   0x1416821ac sub_1413c5580
 *   0x1416821bc sub_1413c5580
 *   0x1416821cc sub_1413c5580
 *   0x1416821d9 sub_14163cf10
 *   0x1416821f6 sub_14163f9a0
 *   0x141682216 (indirect)
 *   0x14168222c class_142055f58::class_142055f58
 *   0x141682243 (indirect)
 *   0x141682260 sub_141651de0
 *   0x1416822a4 sub_14161e4b0
 *   0x1416822bb sub_14163b090
 *   0x1416822eb sub_14155ff10
 *   0x14168230d sub_141543270
 *   0x14168231d sub_1413c5580
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055040 g_142055040 arg
 * interface:
 *   signature: i64@rax sub_141682140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141682140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_1) == 8, "");

struct s_141682140_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14163f9a0_3 * */
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_2) == 136, "");

struct s_141682140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_141682140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_32) == 136, "");

struct s_141682140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[384];
    uint64_t f0x1c0_64; /* struct s_141682140_37 * */
    uint8_t _pad_0x1c8[208];
    uint64_t f0x298_64; /* struct s_1415600e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_33) == 672, "");

struct s_141682140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_34) == 28, "");

struct s_141682140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_35) == 28, "");

struct s_141682140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_36) == 28, "");

struct s_14163f9a0_3; /* likely: accessed elsewhere (types.h) */

struct s_141682140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_37) == 36, "");

struct class_142055f58; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct s_1415600e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141682140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682140_38) == 28, "");

// 0x141682140 sub_141682140 (496 bytes)
// likely: the result (heuristic)
void *sub_141682140(struct class_1420251b0 *a1, struct s_141682140_1 *a2, struct s_141682140_2 *a3)
{
    struct s_141682140_32 *v1;
    struct s_141682140_33 *v2;
    void *v3, *v13;
    struct s_141682140_34 *v4;
    uint32_t v5, v7, v9, v19, v21;
    struct s_141682140_35 *v6;
    struct s_141682140_36 *v8;
    bool v10;
    struct s_14163f9a0_3 *v11;
    struct class_142055f58 *v12;
    struct class_142055f58 *v14;
    struct class_142051d18 *v15;
    struct class_1420251b0 *v16;
    struct s_141682140_37 *v17;
    uint64_t v18;
    struct s_141682140_38 *v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141682140_32 *)a1->f0x28_64;
    v2 = (struct s_141682140_33 *)v1->f0x80_64;
    VCALL(v1, 4)(v1, &shadow_1) /* likely */;
    v3 = (void *)VCALL(a2, 5)(a2, &shadow_3, 0) /* likely */;
    sub_1413c47d0(sub_1413c4810(&shadow_1, &shadow_2, &g_142055040), &shadow_0, v3);
    v4 = (struct s_141682140_34 *)shadow_2;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = (struct s_141682140_35 *)shadow_1;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    v8 = (struct s_141682140_36 *)shadow_3;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = a3 != NULL;
    if (v10) {
        v11 = (struct s_14163f9a0_3 *)a3->f0x30_64;
    } else {
        v11 = (struct s_14163f9a0_3 *)sub_14163cf10(v2);
    }
    v12 = (struct class_142055f58 *)sub_14163f9a0(v2, &shadow_0, v2->f0x1c0_64, v11);
    if (v12 == NULL) {
        v13 = (void *)v2->f0x38_64;
        v14 = (struct class_142055f58 *)VCALL(v13, 10)(v13, 216, 0) /* likely */;
        if (v14 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct class_142055f58 *)class_142055f58__ctor(v14, v2, &shadow_0, a2);
        }
        if (!v10) {
            a3 = (struct s_141682140_2 *)VCALL(a2, 7)(a2) /* likely */;
            if (a3 == NULL) {
                v15 = (struct class_142051d18 *)v12->f0xc8_64;
                shadow_1 = 0;
                v16 = (struct class_1420251b0 *)sub_14163b090(v15);
                v17 = (struct s_141682140_37 *)v2->f0x1c0_64;
                if (v17 != NULL) {
                    v17->f0x20_32 = (v17->f0x20_32 + 1) & 0x8fbfffff;
                }
                sub_14155ff10(v2->f0x298_64, v16, v17, &shadow_1);
                goto L_b22;
            }
        }
        sub_141651de0((void *)a3 + 120, (void *)a3 + 120, a3->f0x80_64 + 1);
        v18 = a3->f0x78_64 + ((a3->f0x80_64 - 1) << 3);
        if (v18 != 0) {
            *(ptr_u *)v18 = v12;
            if (v12 != NULL) {
                v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
            }
        }
        sub_14161e4b0(a3->f0x30_64, &shadow_0, v2->f0x1c0_64, v12) /* likely */;
    L_b22:
        if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
            v19 = v12->f0x20_32;
            if ((v19 & 0x3fffff) != 0) {
                v12->f0x20_32 = v19 - 1;
                sub_141543270(v12);
            }
        }
    }
    v20 = (struct s_141682140_38 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    return (void *)v12;
}
