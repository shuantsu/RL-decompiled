/* class_141e4bb10::vf3 @ 0x140de13c0
 * name: class_141e4bb10::vf3 (vtable); C name class_141e4bb10__vf3
 * 119 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de13ee TryEnterCriticalSection (import)
 *   0x140de13fb EnterCriticalSection (import)
 *   0x140de1412 (indirect)
 *   0x140de141b LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bb10 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: void class_141e4bb10__vf3(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140de13c0 class_141e4bb10__vf3 (119 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141e4bb10__vf3(struct class_141e4bb10 *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2;

    v1 = (void *)this + 24;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    v2 = (void *)this->f0x8_64;
    VCALL(v2, 3)(v2, a2, a3, a4) /* likely */;
    LeaveCriticalSection(v1) /* likely */;
    return;
}
