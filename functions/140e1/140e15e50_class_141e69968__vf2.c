/* class_141e69968::vf2 @ 0x140e15e50
 * name: class_141e69968::vf2 (vtable); C name class_141e69968__vf2
 * 151 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e15e79 sub_1403a8120
 *   0x140e15e82 class_141c070c0::~class_141c070c0
 *   0x140e15e95 sub_1403a8120
 *   0x140e15e9d class_141b72ed8::class_141b72ed8 (3)
 *   0x140e15eb7 sub_1403a6970
 *   0x140e15ecf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e69968 g_141e69968 stored
 *   0x141e69be0 g_141e69be0 stored
 * class: class_141e69968 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e69968 vtable_141e69968 [code]
 * interface:
 *   signature: i64@rax class_141e69968__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69968; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140e15e50 class_141e69968__vf2 (151 bytes)
// likely: the result (heuristic)
struct class_141e69968 *class_141e69968__vf2(struct class_141e69968 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e69968;
    this->f0x70_64 = (uint64_t)&g_141e69be0;
    sub_1403a8120(this);
    class_141c070c0__dtor((struct class_141c070c0 *)&this->f0x70_64);
    this->vt = (void *)&g_141a8a730;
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
