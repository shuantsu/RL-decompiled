/* sub_1414e0210 @ 0x1414e0210
 * 209 bytes, 19 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e0253 sub_14151f780
 *   0x1414e02c5 sub_14151f780
 * tail calls:
 *   sub_1415245a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e0210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1414e0210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e0210_32 * */
    uint64_t f0x8_64; /* struct s_1414e0210_34 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0210_0) == 17, "");

struct s_1414e0210_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414e0210_33 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0210_1) == 17, "");

struct s_1414e0210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0210_32) == 28, "");

struct s_1414e0210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0210_33) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e0210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0210_34) == 28, "");

// 0x1414e0210 sub_1414e0210 (209 bytes)
// likely: that there is no result (heuristic)
void sub_1414e0210(struct s_1414e0210_0 *a1, struct s_1414e0210_1 *a2)
{
    struct s_1414e0210_32 *v1;
    uint32_t v2, v7;
    uint8_t v3;
    struct s_1414e0210_33 *v4;
    struct s_1415245a0_1 *v5;
    struct s_1414e0210_34 *v6;

    if ((void *)a1 == a2) {
        return;
    }
    v1 = (struct s_1414e0210_32 *)a1->f0x0_64;
    if ((a1->f0x10_8 & 2) == 0 && v1 != NULL && (uint64_t)v1 != a2->f0x0_64) {
        v2 = v1->f0x18_32;
        if ((v2 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v2 - 1;
            sub_14151f780(v1);
        }
    }
    v3 = a1->f0x10_8 & 2;
    a1->f0x0_64 = a2->f0x0_64;
    if (v3 == 0) {
        v4 = (struct s_1414e0210_33 *)a2->f0x0_64;
        if (v4 != NULL && (void *)v1 != v4) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    v5 = (struct s_1415245a0_1 *)a2->f0x8_64;
    if (v5 != NULL) {
        sub_1415245a0(a1, v5, a2->f0x10_8 & 1); return;
    }
    v6 = (struct s_1414e0210_34 *)a1->f0x8_64;
    if (v6 != NULL && (a1->f0x10_8 & 1) == 0) {
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    a1->f0x8_64 = 0;
    return;
}
