/* class_141cab728::vf2 @ 0x14083adc0
 * name: class_141cab728::vf2 (vtable); C name class_141cab728__vf2
 * 296 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083ade3 sub_1403a8120
 *   0x14083adfc sub_140324820
 *   0x14083ae0f sub_1402d3ad0
 *   0x14083ae1b sub_1402d35a0
 *   0x14083ae33 sub_140324820
 *   0x14083ae52 sub_140324820
 *   0x14083ae71 sub_140324820
 *   0x14083ae8f sub_140324820
 *   0x14083aea2 sub_140313030
 *   0x14083aeaa class_141b7eaa0::class_141b7eaa0
 *   0x14083aec4 sub_1403a6970
 *   0x14083aecb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cab728 g_141cab728 stored
 * class: class_141cab728 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cab728 vtable_141cab728 [code]
 * interface:
 *   signature: i64@rax class_141cab728__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cab728; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_32, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x2f8_64, f0x300_64, f0x358_64, f0x360_32 */

// 0x14083adc0 class_141cab728__vf2 (296 bytes)
// likely: the result (heuristic)
struct class_141cab728 *class_141cab728__vf2(struct class_141cab728 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141cab728;
    sub_1403a8120(this);
    this->f0x360_32 = 0;
    v1 = this->f0x358_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x358_64 = 0;
    }
    sub_1402d3ad0((void *)this + 792);
    sub_1402d35a0((void *)this + 776);
    this->f0x300_64 = 0;
    v2 = this->f0x2f8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2f8_64 = 0;
    }
    this->f0x2f0_64 = 0;
    v3 = this->f0x2e8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2e8_64 = 0;
    }
    this->f0x2e0_64 = 0;
    v4 = this->f0x2d8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2d8_64 = 0;
    }
    this->f0x2c0_32 = 0;
    v5 = this->f0x2b8_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x2b8_64 = 0;
    }
    sub_140313030((void *)this + 632);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
