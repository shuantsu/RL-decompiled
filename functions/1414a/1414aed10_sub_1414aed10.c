/* sub_1414aed10 @ 0x1414aed10
 * 415 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aed24 sub_1414e77a0
 *   0x1414aed77 sub_141533e10
 *   0x1414aedc6 sub_141533e10
 *   0x1414aedf9 (indirect)
 *   0x1414aee16 class_14201a978::class_14201a978
 *   0x1414aee47 sub_1414e77a0
 *   0x1414aee88 sub_14151f780
 *   0x1414aee9f sub_14151f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414aed10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aed10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aed10_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414aed10_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aed10_0) == 64, "");

struct s_1414aed10_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414aed10_35 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aed10_32) == 25, "");

struct s_1414aed10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414aed10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aed10_33) == 240, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414aed10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aed10_34) == 56, "");

struct class_14201a978; /* likely: a class, its layout is in types.h */

struct s_1414aed10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aed10_35) == 28, "");

// 0x1414aed10 sub_1414aed10 (415 bytes)
// likely: that there is no result (heuristic)
void sub_1414aed10(struct s_1414aed10_0 *a1)
{
    struct s_1414aed10_32 *v1, *v13;
    struct s_1414aed10_33 *v2, *v6;
    uint32_t v3, v7, v14, v15;
    struct s_141533e10_0 *v4;
    uint64_t v5, v9;
    struct s_141533e10_0 *v8;
    void *v10;
    struct class_14201a978 *v11;
    struct s_1414aed10_35 *v12;

    v1 = (struct s_1414aed10_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v2 = (struct s_1414aed10_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533e10_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    v5 = sub_141533e10(v4, v2);
    v6 = (struct s_1414aed10_33 *)a1->f0x30_64;
    v7 = a1->f0x3c_32 - 1;
    if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v8 = NULL;
    } else {
        v8 = (struct s_141533e10_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
    }
    v9 = sub_141533e10(v8, v6);
    if ((uint32_t)v5 != 800 || (uint32_t)v9 != 2) {
        return;
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v11 = (struct class_14201a978 *)VCALL(v10, 10)(v10, 112, 0) /* likely */;
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_1414aed10_35 *)class_14201a978__ctor(v11, a1->f0x30_64 + 232, sub_1414f2080);
        if (v12 != NULL) {
            v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    v13 = (struct s_1414aed10_32 *)a1->f0x8_64;
    if (v13->f0x0_8 != 8 || v13->f0x8_64 != (uint64_t)v12) {
        sub_1414e77a0(v13);
        v13->f0x0_8 = 8;
        v13->f0x18_8 = 0;
        v13->f0x8_64 = (uint64_t)v12;
        if (v12 != NULL) {
            v12->f0x18_32 = (v12->f0x18_32 + 1) & 0x8fffffff;
        }
        v13->f0x10_64 = 0;
    }
    if (v12 == NULL) {
        return;
    }
    v14 = v12->f0x18_32;
    if ((v14 & 0x3ffffff) != 0) {
        v12->f0x18_32 = v14 - 1;
        sub_14151f780(v12);
    }
    v15 = v12->f0x18_32;
    if ((v15 & 0x3ffffff) != 0) {
        v12->f0x18_32 = v15 - 1;
        sub_14151f780(v12);
    }
    return;
}
