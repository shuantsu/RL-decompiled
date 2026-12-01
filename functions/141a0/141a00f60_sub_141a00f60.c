/* sub_141a00f60 @ 0x141a00f60
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420a0d28::class_1420a0d28; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_1420a0bf0::class_1420a0bf0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a00f60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a00f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_4726 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a00f60_1) == 72, "");

struct class_1420a0bf0; /* likely: a class, its layout is in types.h */

// 0x141a00f60 sub_141a00f60 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a00f60(uint64_t a1, struct s_141a00f60_1 *a2)
{
    class_1420a0bf0__ctor_2((struct class_1420a0bf0 *)a2->f0x40_64); return;
}
