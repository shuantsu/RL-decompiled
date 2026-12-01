/* class_141f24098::vf12_off144 @ 0x1410aa0a0
 * name: class_141f24098::vf12_off144 (vtable); C name class_141f24098__vf12_off144
 * 65 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410aa0b4 EnterCriticalSection (import)
 *   0x1410aa0ce LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24098 (slot 12 of its table at +0x90, overrides a base's slot)
 * vtable slots:
 *   slot 12 of 0x141f24108 vtable_141f24108 [code]
 * interface:
 *   signature: i32@rax class_141f24098__vf12_off144(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9125, through class_141f1a150::vf12 (vf12__purecall)
 * virtual caller (likely): sub_1410a9100 at 0x1410a9161, through class_141f1a150::vf12 (vf12__purecall)
 */
struct class_141f1a150; /* likely: a class, its layout is in types.h */

// 0x1410aa0a0 class_141f24098__vf12_off144 (65 bytes)
// likely: the result (heuristic)
int32_t class_141f24098__vf12_off144(struct class_141f1a150 *this)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this - 96;
    EnterCriticalSection(v1) /* likely */;
    if (*(uint64_u *)((void *)this + 96) == 0) {
        v2 = *(uint32_u *)((void *)this + 56);
    } else {
        v2 = 2;
    }
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
