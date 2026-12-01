/* sub_141522840 @ 0x141522840
 * 276 bytes, 8 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522854 sub_1414e77a0
 *   0x1415228c7 sub_141533e10
 *   0x141522912 sub_141533e10
 *   0x141522922 (indirect)
 *   0x141522933 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522840(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141522840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522840_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141522840_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522840_0) == 64, "");

struct s_141522840_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522840_32) == 9, "");

struct s_141522840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_141522840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522840_33) == 232, "");

struct s_141522840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141522840_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522840_34) == 40, "");

struct s_141522840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522840_35) == 24, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x141522840 sub_141522840 (276 bytes)
// likely: that there is no result (heuristic)
void sub_141522840(struct s_141522840_0 *a1)
{
    struct s_141522840_32 *v1, *v12;
    struct s_141522840_33 *v2, *v7;
    void *v3;
    uint32_t v4, v8;
    struct s_141533e10_0 *v5;
    uint64_t v6, v10, v11;
    struct s_141533e10_0 *v9;

    v1 = (struct s_141522840_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v2 = (struct s_141522840_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    v4 = a1->f0x3c_32;
    if (v4 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533e10_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v6 = sub_141533e10(v5, v2);
    v7 = (struct s_141522840_33 *)a1->f0x30_64;
    v8 = a1->f0x3c_32 - 1;
    if (v8 > (v7->f0x30_32 << 5) - 32 + (uint32_t)((v7->f0x8_64 - v7->f0x10_64) >> 5)) {
        v9 = NULL;
    } else {
        v9 = (struct s_141533e10_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v7->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    v10 = sub_141533e10(v9, v7);
    v11 = VCALL(v3, 57)(v3, (uint32_t)v6, (uint32_t)v10) /* likely */;
    v12 = (struct s_141522840_32 *)a1->f0x8_64;
    sub_1414e77a0(v12);
    v12->f0x8_8 = v11;
    v12->f0x0_8 = 2;
    return;
}
