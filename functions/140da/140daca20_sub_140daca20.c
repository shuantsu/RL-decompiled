/* sub_140daca20 @ 0x140daca20
 * 83 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daca45 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140daca4d class_141b7b258::~class_141b7b258
 *   0x140daca60 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140daca20(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b258; /* likely: a class, its layout is in types.h */

// 0x140daca20 sub_140daca20 (83 bytes)
// likely: the result (heuristic)
struct class_141b7b258 *sub_140daca20(struct class_141b7b258 *a1, uint8_t a2)
{
    eh_vector_destructor_iterator((void *)a1 + 40, 8, 1024, sub_1402d3a00);
    class_141b7b258__dtor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
