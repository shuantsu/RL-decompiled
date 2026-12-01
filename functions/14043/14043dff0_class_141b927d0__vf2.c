/* class_141b927d0::vf2 @ 0x14043dff0
 * name: class_141b927d0::vf2 (vtable); C name class_141b927d0__vf2
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043e017 sub_1403a8120
 *   0x14043e01f class_141b8dc40::class_141b8dc40 (3)
 *   0x14043e039 sub_1403a6970
 *   0x14043e04c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b927d0 g_141b927d0 stored
 *   0x141b92a60 g_141b92a60 stored
 * class: class_141b927d0 (slot 2, overrides class_141b91da8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b927d0 vtable_141b927d0 [code]
 * interface:
 *   signature: i64@rax class_141b927d0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b927d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x14043dff0 class_141b927d0__vf2 (111 bytes)
// likely: the result (heuristic)
struct class_141b927d0 *class_141b927d0__vf2(struct class_141b927d0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141b927d0;
    this->f0xd8_64 = (uint64_t)&g_141b92a60;
    sub_1403a8120(this);
    class_141b8dc40__ctor_3((struct class_141b8dc40 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
