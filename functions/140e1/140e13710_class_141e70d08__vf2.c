/* class_141e70d08::vf2 @ 0x140e13710
 * name: class_141e70d08::vf2 (vtable); C name class_141e70d08__vf2
 * 177 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e13737 sub_1403a8120
 *   0x140e13744 sub_14030ad50
 *   0x140e13751 sub_14030ad50
 *   0x140e1375e sub_14030ad50
 *   0x140e1376b sub_14030ad50
 *   0x140e13778 sub_14030ad50
 *   0x140e13781 class_141c1fbb0::class_141c1fbb0
 *   0x140e1379b sub_1403a6970
 *   0x140e137ae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e70d08 g_141e70d08 stored
 *   0x141e71540 g_141e71540 stored
 * class: class_141e70d08 (slot 2, overrides class_141c1fbb0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e70d08 vtable_141e70d08 [code]
 * interface:
 *   signature: i64@rax class_141e70d08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e70d08; /* likely: a class, its layout is in types.h */

// 0x140e13710 class_141e70d08__vf2 (177 bytes)
// likely: the result (heuristic)
struct class_141e70d08 *class_141e70d08__vf2(struct class_141e70d08 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e70d08;
    this->class_141c13cf8_base.vt = (void *)&g_141e71540;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2248);
    sub_14030ad50((void *)this + 2216);
    sub_14030ad50((void *)this + 2184);
    sub_14030ad50((void *)this + 2152);
    sub_14030ad50((void *)this + 2120);
    class_141c1fbb0__ctor((struct class_141c1fbb0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
