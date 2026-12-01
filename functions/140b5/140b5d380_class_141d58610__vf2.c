/* class_141d58610::vf2 @ 0x140b5d380
 * name: class_141d58610::vf2 (vtable); C name class_141d58610__vf2
 * 227 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5d39e sub_1403a8120
 *   0x140b5d3b8 sub_140324820
 *   0x140b5d3cb sub_140b5c7f0
 *   0x140b5d3e3 sub_140324820
 *   0x140b5d3fc sub_1403a8120
 *   0x140b5d408 sub_140b5c9e0
 *   0x140b5d411 sub_140b5c7f0
 *   0x140b5d419 class_141b72ed8::class_141b72ed8 (3)
 *   0x140b5d433 sub_1403a6970
 *   0x140b5d44b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d58398 g_141d58398 stored
 *   0x141d58610 g_141d58610 stored
 * class: class_141d58610 (slot 2, overrides class_141d58398::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d58610 vtable_141d58610 [code]
 * interface:
 *   signature: i64@rax class_141d58610__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d58610; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xb8_64, f0xc0_64 */

// 0x140b5d380 class_141d58610__vf2 (227 bytes)
// likely: the result (heuristic)
struct class_141d58610 *class_141d58610__vf2(struct class_141d58610 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d58610;
    sub_1403a8120(this);
    this->f0xc0_64 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    sub_140b5c7f0((void *)this + 168);
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141d58398;
    sub_1403a8120(this);
    sub_140b5c9e0((void *)this + 128);
    sub_140b5c7f0((void *)this + 112);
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
