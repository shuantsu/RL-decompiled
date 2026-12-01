/* sub_1417bfff0 @ 0x1417bfff0
 * 69 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c0004 sub_1417bfe10
 *   0x1417c0022 CreateEventA (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417bfff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417bfff0_0 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417bfe10_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bfff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417bfe10_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bfff0_0) == 16, "");

// 0x1417bfff0 sub_1417bfff0 (69 bytes)
// likely: the result (heuristic)
struct s_1417bfff0_0 *sub_1417bfff0(struct s_1417bfff0_0 *a1, struct s_1417bfe10_0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        a1->f0x8_64 = CreateEventA(0, 1, 0, 0) /* likely */;
        return a1;
    }
    a1->f0x8_64 = sub_1417bfe10(a2);
    return a1;
}
