/* sub_141514440 @ 0x141514440
 * 136 bytes, 15 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141514468 sub_1414e77a0
 *   0x14151447d sub_1415147e0
 *   0x141514497 sub_1414e77a0
 *   0x1415144a8 sub_1414e77a0
 *   0x1415144b9 sub_1414e77a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141514440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d7400_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141514440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141514440_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514440_0) == 16, "");

struct s_141514440_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141514440_32) == 1, "");

// 0x141514440 sub_141514440 (136 bytes)
// likely: that there is no result (heuristic)
void sub_141514440(struct s_141514440_0 *a1)
{
    struct s_141514440_32 *v1, *v2, *v3, *v5;
    uint32_t v4;

    v1 = (struct s_141514440_32 *)a1->f0x0_64;
    if ((uint64_t)v1 - 96 >= a1->f0x8_64) {
        if (v1->f0x0_8 >= 5) {
            sub_1414e77a0(v1);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        v2 = (struct s_141514440_32 *)a1->f0x0_64;
        if (v2->f0x0_8 >= 5) {
            sub_1414e77a0(v2);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        v3 = (struct s_141514440_32 *)a1->f0x0_64;
        if (v3->f0x0_8 >= 5) {
            sub_1414e77a0(v3);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        return;
    }
    v4 = 3;
    do {
        v5 = (struct s_141514440_32 *)a1->f0x0_64;
        if (v5->f0x0_8 >= 5) {
            sub_1414e77a0(v5);
        }
        a1->f0x0_64 = a1->f0x0_64 - 32;
        if (a1->f0x0_64 < a1->f0x8_64) {
            sub_1415147e0(a1);
        }
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
