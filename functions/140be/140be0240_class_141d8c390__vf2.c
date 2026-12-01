/* class_141d8c390::vf2 @ 0x140be0240
 * name: class_141d8c390::vf2 (vtable); C name class_141d8c390__vf2
 * 245 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be025e sub_1403a8120
 *   0x140be0278 sub_140324820
 *   0x140be0299 sub_1404397c0
 *   0x140be02b1 sub_140324820
 *   0x140be02ca sub_1403a8120
 *   0x140be02df sub_140324820
 *   0x140be02eb class_141b72ed8::class_141b72ed8 (3)
 *   0x140be0305 sub_1403a6970
 *   0x140be031d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 arg|stored
 *   0x141d665b8 g_141d665b8 stored
 *   0x141d8c390 g_141d8c390 stored
 * class: class_141d8c390 (slot 2, overrides class_141d665b8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8c390 vtable_141d8c390 [code]
 * interface:
 *   signature: i64@rax class_141d8c390__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c390; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xab0_64, f0xab8_64, f0xb40_64, f0xbe0_64, f0xbe8_64 */

// 0x140be0240 class_141d8c390__vf2 (245 bytes)
// likely: the result (heuristic)
struct class_141d8c390 *class_141d8c390__vf2(struct class_141d8c390 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d8c390;
    sub_1403a8120(this);
    this->f0xbe8_64 = 0;
    v1 = this->f0xbe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xbe0_64 = 0;
    }
    this->f0xb40_64 = (uint64_t)&g_141a681c8;
    sub_1404397c0((void *)this + 2776);
    this->f0xab8_64 = 0;
    v2 = this->f0xab0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xab0_64 = 0;
    }
    this->vt = (void *)&g_141d665b8;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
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
