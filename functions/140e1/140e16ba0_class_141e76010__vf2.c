/* class_141e76010::vf2 @ 0x140e16ba0
 * name: class_141e76010::vf2 (vtable); C name class_141e76010__vf2
 * 216 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e16bbe sub_1403a8120
 *   0x140e16bcb sub_14030ad50
 *   0x140e16bd8 sub_14030ad50
 *   0x140e16be5 sub_14030ad50
 *   0x140e16c00 sub_140324820
 *   0x140e16c1f sub_140324820
 *   0x140e16c2e class_141e6d2a8::class_141e6d2a8 (2)
 *   0x140e16c48 sub_1403a6970
 *   0x140e16c60 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e76010 g_141e76010 stored
 * class: class_141e76010 (slot 2, overrides class_141e75d80::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e76010 vtable_141e76010 [code]
 * interface:
 *   signature: i64@rax class_141e76010__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e76010; /* likely: a class, its layout is in types.h; fields used here: f0x210_64, f0x218_64, f0x250_64, f0x258_64 */

// 0x140e16ba0 class_141e76010__vf2 (216 bytes)
// likely: the result (heuristic)
struct class_141e76010 *class_141e76010__vf2(struct class_141e76010 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e76010;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 688);
    sub_14030ad50((void *)this + 656);
    sub_14030ad50((void *)this + 624);
    this->f0x258_64 = 0;
    v1 = this->f0x250_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x250_64 = 0;
    }
    this->f0x218_64 = 0;
    v2 = this->f0x210_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x210_64 = 0;
    }
    class_141e6d2a8__ctor_2((struct class_141e6d2a8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
