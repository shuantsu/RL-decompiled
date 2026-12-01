/* sub_141502300 @ 0x141502300
 * 291 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141502364 sub_1414f0980
 *   0x141502378 (indirect)
 *   0x1415023a7 sub_14152d9f0
 *   0x1415023c7 (indirect)
 *   0x1415023d9 class_14201cf28::class_14201cf28
 *   0x1415023ed sub_141522040
 *   0x141502409 sub_14151f780
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141502300(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141502300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141502300_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502300_0) == 64, "");

struct s_141502300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141502300_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502300_32) == 240, "");

struct s_1414f0980_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_141502300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502300_33) == 28, "");

struct s_141502300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502300_34) == 56, "");

struct class_14201cf28; /* likely: a class, its layout is in types.h */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x141502300 sub_141502300 (291 bytes)
// likely: that there is no result (heuristic)
void sub_141502300(struct s_141502300_0 *a1)
{
    struct s_14135f690_0 *v1;
    struct s_141502300_32 *v2;
    uint32_t v3, v10;
    struct s_1414f0980_1 *v4;
    void *v5, *v6, *v8;
    struct s_141502300_33 *v7;
    struct class_14201cf28 *v9;

    if ((int32_t)a1->f0x38_32 < 1) {
        v1 = NULL;
    } else {
        v2 = (struct s_141502300_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1414f0980_1 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        v1 = (struct s_14135f690_0 *)sub_1414f0980(v2, v4);
    }
    v5 = (void *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 2)(v5) /* likely */ == 21) {
            v6 = (void *)a1->f0x10_64;
            v7 = (struct s_141502300_33 *)(v6 == NULL ? 0 : (uint64_t)v6 - 32);
            if (v7 != NULL) {
                v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
            }
            sub_14152d9f0(v7, v1);
            goto L_b12;
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v9 = (struct class_14201cf28 *)VCALL(v8, 10)(v8, 112, 0) /* likely */;
    if (v9 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_141502300_33 *)class_14201cf28__ctor(v9, a1->f0x30_64, v1);
    }
L_b12:
    sub_141522040(a1->f0x8_64, v7);
    if (v7 != NULL) {
        v10 = v7->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v10 - 1;
            sub_14151f780(v7);
        }
    }
    return;
}
