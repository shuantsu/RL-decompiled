/* sub_141a015aa @ 0x141a015aa
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420a2e70::class_1420a2e70; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_1420a2e58::~class_1420a2e58
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a015aa(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a015aa_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_4742 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a015aa_1) == 72, "");

struct class_1420a2e58; /* likely: a class, its layout is in types.h */

// 0x141a015aa sub_141a015aa (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a015aa(uint64_t a1, struct s_141a015aa_1 *a2)
{
    class_1420a2e58__dtor((struct class_1420a2e58 *)a2->f0x40_64); return;
}
