/* class_141edaba8::vf2 @ 0x140eaadb0
 * name: class_141edaba8::vf2 (vtable); C name class_141edaba8__vf2
 * 306 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaadea sub_1403a8120
 *   0x140eaadf7 sub_14030ad50
 *   0x140eaae04 sub_14030ad50
 *   0x140eaae11 sub_14030ad50
 *   0x140eaae2c sub_140324820
 *   0x140eaae4b sub_140324820
 *   0x140eaae6a sub_140324820
 *   0x140eaae89 sub_140324820
 *   0x140eaae98 class_141eda310::class_141eda310 (2)
 *   0x140eaaeb2 sub_1403a6970
 *   0x140eaaeca void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edaba8 g_141edaba8 stored
 *   0x141edb3e8 g_141edb3e8 stored
 *   0x141edb400 g_141edb400 stored
 * class: class_141edaba8 (slot 2, overrides class_141eda310::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edaba8 vtable_141edaba8 [code]
 * interface:
 *   signature: i64@rax class_141edaba8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edaba8; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0xbd0_64, f0xbd8_64, f0xbe0_64, f0xbe8_64, f0xc30_64, f0xc38_64, f0xce0_64, f0xce8_64 */

// 0x140eaadb0 class_141edaba8__vf2 (306 bytes)
// likely: the result (heuristic)
struct class_141edaba8 *class_141edaba8__vf2(struct class_141edaba8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141edaba8;
    this->class_141a62110_base.vt = (void *)&g_141edb3e8;
    this->f0x568_64 = (uint64_t)&g_141edb400;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 3376);
    sub_14030ad50((void *)this + 3344);
    sub_14030ad50((void *)this + 3312);
    this->f0xce8_64 = 0;
    v1 = this->f0xce0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xce0_64 = 0;
    }
    this->f0xc38_64 = 0;
    v2 = this->f0xc30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc30_64 = 0;
    }
    this->f0xbe8_64 = 0;
    v3 = this->f0xbe0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xbe0_64 = 0;
    }
    this->f0xbd8_64 = 0;
    v4 = this->f0xbd0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xbd0_64 = 0;
    }
    class_141eda310__ctor_2((struct class_141eda310 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
