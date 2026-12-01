/* class_141b78c28::vf2 @ 0x1403ccfe0
 * name: class_141b78c28::vf2 (vtable); C name class_141b78c28__vf2
 * 152 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ccff7 GetCurrentThreadId (import)
 *   0x1403cd00f TryEnterCriticalSection (import)
 *   0x1403cd01d EnterCriticalSection (import)
 *   0x1403cd027 sub_1403ddcb0
 *   0x1403cd04b (indirect)
 *   0x1403cd05d LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x48_32 */

// 0x1403ccfe0 class_141b78c28__vf2 (152 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf2(struct class_141b78c28 *this)
{
    uint64_t v1, v3;
    void *v2, *v5;
    int32_t v4, v6;

    v1 = GetCurrentThreadId() /* likely */;
    if ((uint32_t)v1 != this->f0x48_32) {
        return;
    }
    v2 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    sub_1403ddcb0(this);
    if ((int32_t)this->f0x40_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x38_64);
            VCALL(v5, 2)(v5) /* likely */;
            v6 = v4 + 1;
            v3 = v3 + 8;
            v4 = v6;
        } while (v4 < (int32_t)this->f0x40_32);
    }
    LeaveCriticalSection(v2) /* likely */;
    return;
}
