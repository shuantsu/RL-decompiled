/* class_141e4bb10::vf11 @ 0x140de27a0
 * name: class_141e4bb10::vf11 (vtable); C name class_141e4bb10__vf11
 * 95 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de27c2 TryEnterCriticalSection (import)
 *   0x140de27d0 EnterCriticalSection (import)
 *   0x140de27e1 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: void class_141e4bb10__vf11(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140de27a0 class_141e4bb10__vf11 (95 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141e4bb10__vf11(struct class_141e4bb10 *this, uint128_t a2)
{
    void *v1, *v2;

    v1 = (void *)this + 24;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (void *)this->f0x8_64;
    VCALL(v2, 11)(v2, a2) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
