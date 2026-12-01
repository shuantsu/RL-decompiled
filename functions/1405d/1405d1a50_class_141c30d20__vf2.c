/* class_141c30d20::vf2 @ 0x1405d1a50
 * name: class_141c30d20::vf2 (vtable); C name class_141c30d20__vf2
 * 135 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d1a69 sub_1403a8120
 *   0x1405d1a7c sub_1403a8120
 *   0x1405d1a8f sub_1403a8120
 *   0x1405d1a97 class_141c2fab0::class_141c2fab0
 *   0x1405d1ab1 sub_1403a6970
 *   0x1405d1ac4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c307e0 g_141c307e0 stored
 *   0x141c30a80 g_141c30a80 stored
 *   0x141c30d20 g_141c30d20 stored
 * class: class_141c30d20 (slot 2, overrides class_141c30a80::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c30d20 vtable_141c30d20 [code]
 * interface:
 *   signature: i64@rax class_141c30d20__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c30d20; /* likely: a class, its layout is in types.h */

// 0x1405d1a50 class_141c30d20__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_141c30d20 *class_141c30d20__vf2(struct class_141c30d20 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c30d20;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c30a80;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c307e0;
    sub_1403a8120(this);
    class_141c2fab0__ctor((struct class_141c2fab0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
