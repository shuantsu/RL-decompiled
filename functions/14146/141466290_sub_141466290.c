/* sub_141466290 @ 0x141466290
 * 114 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414662b8 sub_141368770
 *   0x1414662df sub_141368770
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141466290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141466290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466290_0) == 24, "");

// 0x141466290 sub_141466290 (114 bytes)
// likely: that there is no result (heuristic)
void sub_141466290(struct s_141466290_0 *a1, uint64_t a2)
{
    if (a2 >= a1->f0x8_64) {
        if (a2 > a1->f0x10_64) {
            sub_141368770(a1, a1, (a2 >> 2) + a2);
            a1->f0x8_64 = a2;
            return;
        }
    } else if (a2 < a1->f0x10_64 >> 1) {
        sub_141368770(a1, a1, a2);
        a1->f0x8_64 = a2;
        return;
    }
    a1->f0x8_64 = a2;
    return;
}
