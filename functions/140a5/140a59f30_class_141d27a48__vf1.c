/* class_141d27a48::vf1 @ 0x140a59f30
 * name: class_141d27a48::vf1 (vtable); C name class_141d27a48__vf1
 * 67 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a59f4d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a59f5d (indirect)
 *   0x140a59f63 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27a48 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27a48 vtable_141d27a48 [code]
 * interface:
 *   signature: i32@rax class_141d27a48__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

// 0x140a59f30 class_141d27a48__vf1 (67 bytes)
// likely: the result (heuristic)
int32_t class_141d27a48__vf1(struct class_141d27a48 *this)
{
    struct class_141d26e00 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct class_141d26e00 *)this->f0x8_64;
    v1->vt->vf46_DumpTempAllocsToFile(v1, this->f0x10_64) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
