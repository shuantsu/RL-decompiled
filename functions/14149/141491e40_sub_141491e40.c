/* sub_141491e40 @ 0x141491e40
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141491e4d sub_1414504d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141491e40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141491e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141491e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141450530_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491e40_0) == 24, "");

struct s_141450530_0; /* likely: accessed elsewhere (types.h) */

// 0x141491e40 sub_141491e40 (27 bytes)
// likely: the result (heuristic)
void *sub_141491e40(struct s_141491e40_0 *a1, void *a2)
{
    sub_1414504d0(a1->f0x10_64, a2);
    return a2;
}
