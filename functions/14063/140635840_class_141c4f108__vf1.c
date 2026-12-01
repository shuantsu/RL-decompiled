/* class_141c4f108::vf1 @ 0x140635840
 * name: class_141c4f108::vf1 (vtable); C name class_141c4f108__vf1
 * 99 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063585d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063586e (indirect)
 *   0x140635882 sub_140a9d9e0
 *   0x14063588e sub_140556be0
 *   0x140635893 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 * class: class_141c4f108 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4f108 vtable_141c4f108 [code]
 * interface:
 *   signature: i32@rax class_141c4f108__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f108; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct class_141c4ef18; /* likely: a class, its layout is in types.h */

// 0x140635840 class_141c4f108__vf1 (99 bytes)
// likely: the result (heuristic)
int32_t class_141c4f108__vf1(struct class_141c4f108 *this)
{
    struct class_141c4ef18 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct class_141c4ef18 *)this->f0x8_64;
    v1->vt->vf32(v1, 0, 0) /* likely */;
    sub_140a9d9e0(&g_142505eb0, this->f0x10_32, this->f0x14_32);
    sub_140556be0(&g_142505eb0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
