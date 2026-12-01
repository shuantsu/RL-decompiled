/* class_141e798f0::vf2 @ 0x140e13ed0
 * name: class_141e798f0::vf2 (vtable); C name class_141e798f0__vf2
 * 135 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e13ee9 sub_1403a8120
 *   0x140e13efc sub_1403a8120
 *   0x140e13f0f sub_1403a8120
 *   0x140e13f17 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e13f31 sub_1403a6970
 *   0x140e13f44 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd86b8 g_141cd86b8 stored
 *   0x141cd99a0 g_141cd99a0 stored
 *   0x141e798f0 g_141e798f0 stored
 * class: class_141e798f0 (slot 2, overrides class_141cd99a0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e798f0 vtable_141e798f0 [code]
 * interface:
 *   signature: i64@rax class_141e798f0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e798f0; /* likely: a class, its layout is in types.h */

// 0x140e13ed0 class_141e798f0__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_141e798f0 *class_141e798f0__vf2(struct class_141e798f0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e798f0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cd99a0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cd86b8;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
