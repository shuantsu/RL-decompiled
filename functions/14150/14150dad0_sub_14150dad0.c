/* sub_14150dad0 @ 0x14150dad0
 * 84 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150dae8 sub_141532d20
 *   0x14150daf5 sub_141533e10
 *   0x14150db09 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150dad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dfeb0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14150dad0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dad0_0) == 12, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

// 0x14150dad0 sub_14150dad0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14150dad0(struct s_14150dad0_0 *a1, struct s_141532de0_1 *a2, struct s_141532d20_0 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_141532d20(a3, a2);
    v2 = (uint32_t)sub_141533e10(a1, a2) >> ((uint8_t)v1 & 0x1f);
    if (a1->f0x0_8 >= 5) {
        sub_1414e77a0(a1);
    }
    a1->f0x8_32 = v2;
    a1->f0x0_8 = 4;
    return;
}
