/* class_141be7bb8::vf1 @ 0x140538e80
 * name: class_141be7bb8::vf1 (vtable); C name class_141be7bb8__vf1
 * 88 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538e9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140538ec5 (indirect)
 *   0x140538ec8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be7bb8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141be7bb8 vtable_141be7bb8 [code]
 * interface:
 *   signature: i32@rax class_141be7bb8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7bb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64 */

// 0x140538e80 class_141be7bb8__vf1 (88 bytes)
// likely: the result (heuristic)
int32_t class_141be7bb8__vf1(struct class_141be7bb8 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x8_64 != 0) {
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL && *(uint8_t *)v1 != 0) {
            v2 = (void *)this->f0x8_64;
            VCALL(v2, 6)(v2, this->f0x20_64) /* likely */;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
