/* sub_141455290 @ 0x141455290
 * 155 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414552bb sub_1414500d0
 *   0x1414552d5 sub_141368770
 *   0x1414552fe sub_141368770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141455290(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141455290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455290_0) == 24, "");

// 0x141455290 sub_141455290 (155 bytes)
void sub_141455290(struct s_141455290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
            return;
        }
        sub_141368770(a1, a2, (a3 >> 2) + a3);
        a1->f0x8_64 = a3;
        return;
    }
    sub_1414500d0(a1->f0x0_64 + (a3 << 3), v1 - a3);
    if (a3 < a1->f0x10_64 >> 1) {
        sub_141368770(a1, a2, a3);
    }
    a1->f0x8_64 = a3;
    return;
}
