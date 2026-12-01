/* class_141d87c30::vf2 @ 0x140be1890
 * name: class_141d87c30::vf2 (vtable); C name class_141d87c30__vf2
 * 171 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be18b4 sub_1403a8120
 *   0x140be18c1 sub_14030ad50
 *   0x140be18ce sub_14030ad50
 *   0x140be18db sub_1403ed520
 *   0x140be18e7 sub_1403ed520
 *   0x140be18f3 sub_140bdc840
 *   0x140be18fb class_141d868d8::class_141d868d8
 *   0x140be1915 sub_1403a6970
 *   0x140be1928 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d87c30 g_141d87c30 stored
 *   0x141d87ea0 g_141d87ea0 stored
 * class: class_141d87c30 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d87c30 vtable_141d87c30 [code]
 * interface:
 *   signature: i64@rax class_141d87c30__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d87c30; /* likely: a class, its layout is in types.h */

// 0x140be1890 class_141d87c30__vf2 (171 bytes)
// likely: the result (heuristic)
struct class_141d87c30 *class_141d87c30__vf2(struct class_141d87c30 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d87c30;
    this->class_141c070c0_base.vt = (void *)&g_141d87ea0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 208);
    sub_14030ad50((void *)this + 176);
    sub_1403ed520((void *)this + 160);
    sub_1403ed520((void *)this + 144);
    sub_140bdc840((void *)this + 128);
    class_141d868d8__ctor((struct class_141d868d8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
