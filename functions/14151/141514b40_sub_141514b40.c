/* sub_141514b40 @ 0x141514b40
 * 301 bytes, 20 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514ba5 sub_141517940
 *   0x141514bb6 sub_1414d64f0
 *   0x141514bfa sub_141513a60
 *   0x141514c0b sub_1414e77a0
 *   0x141514c23 sub_1415147e0
 *   0x141514c2e sub_1414d6820
 *   0x141514c4f sub_14151f780
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141514b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_141514b40_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_2) == 1, "");

struct s_141514b40_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_1) == 1, "");

struct s_141514b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141514b40_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141514b40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_0) == 240, "");

struct s_141514b40_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_32) == 1, "");

struct s_141514b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141514b40_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_33) == 104, "");

struct s_141514b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_34) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141514b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514b40_35) == 28, "");

// 0x141514b40 sub_141514b40 (301 bytes)
// likely: the result (heuristic)
struct s_141514b40_1 *sub_141514b40(struct s_141514b40_0 *a1, struct s_141514b40_1 *a2, struct s_141514b40_2 *a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_141514b40_32 *v3, *v6;
    struct s_141514b40_33 *v4;
    struct s_141514b40_35 *v5;
    uint32_t v7;

    v1 = a3->f0x0_8;
    if (v1 == 2) {
        v2 = 352;
    } else if (v1 == 5) {
        v2 = 336;
    } else {
        if ((uint8_t)(v1 - 3) > 1) {
            a2->f0x0_8 = 0;
            return a2;
        }
        v2 = 344;
    }
    a1->f0x8_64 = a1->f0x8_64 + 32;
    if (a1->f0x8_64 >= a1->f0x18_64) {
        sub_141517940((void *)a1 + 8);
    }
    v3 = (struct s_141514b40_32 *)a1->f0x8_64;
    if (v3 != NULL) {
        sub_1414d64f0(v3, a3);
    }
    v4 = (struct s_141514b40_33 *)a1->f0xe8_64;
    v5 = (struct s_141514b40_35 *)sub_141513a60(a1, v4->f0x60_64, *(uint64_u *)(v4->f0x28_64 + 24) + v2, 1, (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5)) /* likely */;
    v6 = (struct s_141514b40_32 *)a1->f0x8_64;
    if (v6->f0x0_8 >= 5) {
        sub_1414e77a0(v6);
    }
    a1->f0x8_64 = a1->f0x8_64 - 32;
    if (a1->f0x8_64 < a1->f0x10_64) {
        sub_1415147e0((void *)a1 + 8);
    }
    sub_1414d6820(a2, v5);
    if (v5 == NULL) {
        return a2;
    }
    v7 = v5->f0x18_32;
    if ((v7 & 0x3ffffff) == 0) {
        return a2;
    }
    v5->f0x18_32 = v7 - 1;
    sub_14151f780(v5);
    return a2;
}
