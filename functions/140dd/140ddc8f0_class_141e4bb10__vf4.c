/* class_141e4bb10::vf4 @ 0x140ddc8f0
 * name: class_141e4bb10::vf4 (vtable); C name class_141e4bb10__vf4
 * 100 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddc917 TryEnterCriticalSection (import)
 *   0x140ddc925 EnterCriticalSection (import)
 *   0x140ddc936 (indirect)
 *   0x140ddc93e LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: void class_141e4bb10__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ddc8f0 class_141e4bb10__vf4 (100 bytes)
// likely: that there is no result (heuristic)
void class_141e4bb10__vf4(struct class_141e4bb10 *this, uint64_t a2)
{
    void *v1, *v2;

    if (a2 != 0) {
        v1 = (void *)this + 24;
        if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
            EnterCriticalSection(v1) /* likely */;
        }
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 4)(v2, a2) /* likely */;
        LeaveCriticalSection(v1) /* likely */;
    }
    return;
}
