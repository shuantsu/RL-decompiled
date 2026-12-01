/* class_141bc49b8::vf2 @ 0x1404c6550
 * name: class_141bc49b8::vf2 (vtable); C name class_141bc49b8__vf2
 * 121 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c6569 sub_1403a8120
 *   0x1404c6575 sub_1404c3dc0
 *   0x1404c6581 sub_1404c3d30
 *   0x1404c6589 class_141bb8ae0::class_141bb8ae0
 *   0x1404c65a3 sub_1403a6970
 *   0x1404c65b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bc49b8 g_141bc49b8 stored
 * class: class_141bc49b8 (slot 2, overrides class_141bb8ae0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i64@rax class_141bc49b8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h */

// 0x1404c6550 class_141bc49b8__vf2 (121 bytes)
// likely: the result (heuristic)
struct class_141bc49b8 *class_141bc49b8__vf2(struct class_141bc49b8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141bc49b8;
    sub_1403a8120(this);
    sub_1404c3dc0((void *)this + 216);
    sub_1404c3d30((void *)this + 200);
    class_141bb8ae0__ctor((struct class_141bb8ae0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
