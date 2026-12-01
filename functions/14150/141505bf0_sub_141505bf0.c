/* sub_141505bf0 @ 0x141505bf0
 * 337 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505c57 sub_1414f0980
 *   0x141505c6b sub_1414e77a0
 *   0x141505c84 (indirect)
 *   0x141505c93 (indirect)
 *   0x141505cda (indirect)
 *   0x141505cec class_14201d858::class_14201d858 (2)
 *   0x141505cff sub_14152daa0
 *   0x141505d0b sub_141522040
 *   0x141505d27 sub_14151f780
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141505bf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141505bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141505bf0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141505bf0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505bf0_0) == 64, "");

struct s_141505bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141505bf0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505bf0_32) == 240, "");

struct s_1414f0980_1; /* likely: accessed elsewhere (types.h) */

struct s_14152daa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141505bf0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505bf0_33) == 1, "");

struct s_141505bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505bf0_34) == 28, "");

struct s_141505bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505bf0_35) == 56, "");

struct class_14201d858; /* likely: a class, its layout is in types.h */

// 0x141505bf0 sub_141505bf0 (337 bytes)
// likely: that there is no result (heuristic)
void sub_141505bf0(struct s_141505bf0_0 *a1)
{
    struct s_141505bf0_32 *v1;
    uint32_t v2, v11;
    struct s_1414f0980_1 *v3;
    struct s_14152daa0_1 *v4;
    void *v5, *v6, *v7, *v9;
    struct s_141505bf0_34 *v8;
    struct class_14201d858 *v10;
    struct s_141505bf0_33 *v12;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_141505bf0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1414f0980_1 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (struct s_14152daa0_1 *)sub_1414f0980(v1, v3);
    if (v4 != NULL) {
        v5 = (void *)a1->f0x10_64;
        if (v5 != NULL) {
            if ((uint32_t)VCALL(v5, 2)(v5) /* likely */ == 20) {
                v6 = (void *)a1->f0x10_64;
                if ((uint8_t)VCALL(v6, 16)(v6) /* likely */ == 0) {
                    v7 = (void *)a1->f0x10_64;
                    v8 = (struct s_141505bf0_34 *)(v7 == NULL ? 0 : (uint64_t)v7 - 32);
                    if (v8 == NULL) goto L_b13;
                    v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
                    goto L_b13;
                }
            }
        }
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v10 = (struct class_14201d858 *)VCALL(v9, 10)(v9, 144, 0) /* likely */;
        if (v10 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141505bf0_34 *)class_14201d858__ctor_2(v10, a1->f0x30_64, 0);
        }
    L_b13:
        sub_14152daa0(v8, v4);
        sub_141522040(a1->f0x8_64, v8);
        if (v8 != NULL) {
            v11 = v8->f0x18_32;
            if ((v11 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v11 - 1;
                sub_14151f780(v8);
            }
        }
    } else {
        v12 = (struct s_141505bf0_33 *)a1->f0x8_64;
        sub_1414e77a0(v12);
        v12->f0x0_8 = 0;
    }
    return;
}
