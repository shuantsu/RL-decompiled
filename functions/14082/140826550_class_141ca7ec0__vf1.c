/* class_141ca7ec0::vf1 @ 0x140826550
 * name: class_141ca7ec0::vf1 (vtable); C name class_141ca7ec0__vf1
 * 69 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082656d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140826583 (indirect)
 *   0x140826585 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca7ec0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ca7ec0 vtable_141ca7ec0 [code]
 * interface:
 *   signature: i32@rax class_141ca7ec0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct class_141ca7e50; /* likely: a class, its layout is in types.h */

// 0x140826550 class_141ca7ec0__vf1 (69 bytes)
// likely: the result (heuristic)
int32_t class_141ca7ec0__vf1(struct class_141ca7ec0 *this)
{
    struct class_141ca7e50 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct class_141ca7e50 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
