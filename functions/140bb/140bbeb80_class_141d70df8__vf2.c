/* class_141d70df8::vf2 @ 0x140bbeb80
 * name: class_141d70df8::vf2 (vtable); C name class_141d70df8__vf2
 * 262 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbeba3 sub_1403a8120
 *   0x140bbebbc sub_140324820
 *   0x140bbebcf sub_1402d3ad0
 *   0x140bbebe6 sub_140324820
 *   0x140bbebf9 sub_1402d3ad0
 *   0x140bbec11 sub_140324820
 *   0x140bbec2a sub_140324820
 *   0x140bbec40 sub_1403a8120
 *   0x140bbec48 class_141b72ed8::class_141b72ed8 (3)
 *   0x140bbec62 sub_1403a6970
 *   0x140bbec69 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68688 g_141a68688 stored
 *   0x141d70df8 g_141d70df8 stored
 * class: class_141d70df8 (slot 2, overrides class_141a68688::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d70df8 vtable_141d70df8 [code]
 * interface:
 *   signature: i64@rax class_141d70df8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d70df8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x88_64, f0x90_64, f0xd8_64, f0xe0_32, f0x128_64, f0x130_32 */

// 0x140bbeb80 class_141d70df8__vf2 (262 bytes)
// likely: the result (heuristic)
struct class_141d70df8 *class_141d70df8__vf2(struct class_141d70df8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d70df8;
    sub_1403a8120(this);
    this->f0x130_32 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d3ad0((void *)this + 232);
    this->f0xe0_32 = 0;
    v2 = this->f0xd8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 152);
    this->f0x90_64 = 0;
    v3 = this->f0x88_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x78_64 = 0;
    v4 = this->f0x70_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a68688;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
