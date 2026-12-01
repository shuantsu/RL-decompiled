/* sub_140dabe00 @ 0x140dabe00
 * 49 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dabe1f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dabe00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b258; /* likely: a class, its layout is in types.h */

// 0x140dabe00 sub_140dabe00 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140dabe00(struct class_141b7b258 *a1)
{
    eh_vector_destructor_iterator((void *)a1 + 40, 8, 1024, sub_1402d3a00);
    class_141b7b258__dtor(a1); return;
}
