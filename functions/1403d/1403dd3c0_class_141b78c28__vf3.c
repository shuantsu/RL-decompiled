/* class_141b78c28::vf3 @ 0x1403dd3c0
 * name: class_141b78c28::vf3 (vtable); C name class_141b78c28__vf3
 * 182 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dd3e4 TryEnterCriticalSection (import)
 *   0x1403dd3f2 EnterCriticalSection (import)
 *   0x1403dd3fc sub_1403ddcb0
 *   0x1403dd41b (indirect)
 *   0x1403dd44e sub_140324c10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b78c28 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141b78c28 vtable_141b78c28 [code]
 * interface:
 *   signature: void class_141b78c28__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_32 */

// 0x1403dd3c0 class_141b78c28__vf3 (182 bytes)
// likely: that there is no result (heuristic)
void class_141b78c28__vf3(struct class_141b78c28 *this)
{
    void *v1, *v4;
    uint64_t v2, v6;
    int32_t v3, v5;

    v1 = (void *)this + 88;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    sub_1403ddcb0(this);
    if ((int32_t)this->f0x40_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x38_64);
            VCALL(v4, 3)(v4) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x40_32);
    }
    this->f0x40_32 = 0;
    if (this->f0x44_32 != 0) {
        this->f0x44_32 = 0;
        v6 = this->f0x38_64;
        if (v6 != 0) {
            this->f0x38_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
