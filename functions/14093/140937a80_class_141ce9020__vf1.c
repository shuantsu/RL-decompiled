/* class_141ce9020::vf1 @ 0x140937a80
 * name: class_141ce9020::vf1 (vtable); C name class_141ce9020__vf1
 * 87 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140937a9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140937ac2 sub_140934f10
 *   0x140937ac7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce9020 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce9020 vtable_141ce9020 [code]
 * interface:
 *   signature: i32@rax class_141ce9020__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce9020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140934f10_0; /* likely: accessed elsewhere (types.h) */

// 0x140937a80 class_141ce9020__vf1 (87 bytes)
// likely: the result (heuristic)
int32_t class_141ce9020__vf1(struct class_141ce9020 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x8_64 != 0) {
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL && *(uint8_t *)v1 != 0) {
            sub_140934f10(this->f0x8_64, (void *)this + 32);
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 512;
}
