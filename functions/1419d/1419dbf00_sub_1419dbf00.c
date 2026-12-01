/* sub_1419dbf00 @ 0x1419dbf00
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141d471c0::class_141d471c0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419dbf26 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419dbf00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419dbf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419dbf00_1) == 72, "");

// 0x1419dbf00 sub_1419dbf00 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1419dbf00(uint64_t a1, struct s_1419dbf00_1 *a2)
{
    eh_vector_destructor_iterator(a2->f0x40_64 + 496, 16, 2, sub_140b0f680);
    return;
}
