/* class_141a60bd8::vf7 @ 0x1402786c0
 * name: class_141a60bd8::vf7 (vtable); C name class_141a60bd8__vf7
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402786eb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60d58 g_141a60d58 stored
 * class: class_141a60bd8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bd8; /* likely: a class, its layout is in types.h */

// 0x1402786c0 class_141a60bd8__vf7 (52 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141a60bd8__vf7(struct class_141a60bd8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = (uint64_t)&g_141a60d58;
    local_20 = a3;
    local_18 = (uint64_t)this;
    VCALL(a2, 11)(a2, &local_28, a4) /* likely */;
    return;
}
