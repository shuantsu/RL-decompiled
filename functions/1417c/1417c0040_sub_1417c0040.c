/* sub_1417c0040 @ 0x1417c0040
 * 56 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c005c sub_1417bfed0
 * tail calls:
 *   CloseHandle (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1417c0040(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417bfff0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1417c0040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417bfed0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c0040_0) == 16, "");

struct s_1417bfed0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417c0040 sub_1417c0040 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1417c0040(struct s_1417c0040_0 *a1)
{
    struct s_1417bfed0_0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1417bfed0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        CloseHandle(a1->f0x8_64) /* likely */; return;
    }
    sub_1417bfed0(v1, a1->f0x8_64);
    return;
}
