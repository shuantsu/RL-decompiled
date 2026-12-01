/* class_141b92480::vf2 @ 0x14043e0d0
 * name: class_141b92480::vf2 (vtable); C name class_141b92480__vf2
 * 222 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043e104 sub_1403a8120
 *   0x14043e110 sub_14032ba40
 *   0x14043e11c sub_1404397c0
 *   0x14043e136 sub_140324820
 *   0x14043e155 sub_140324820
 *   0x14043e164 class_141b5d100::class_141b5d100 (4)
 *   0x14043e17e sub_1403a6970
 *   0x14043e196 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b92480 g_141b92480 stored
 *   0x141b927a8 g_141b927a8 stored
 *   0x141b927b0 g_141b927b0 stored
 * class: class_141b92480 (slot 2, overrides class_141b915d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i64@rax class_141b92480__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64 */

// 0x14043e0d0 class_141b92480__vf2 (222 bytes)
// likely: the result (heuristic)
struct class_141b92480 *class_141b92480__vf2(struct class_141b92480 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141b92480;
    this->f0x60_64 = (uint64_t)&g_141b927a8;
    this->f0x68_64 = (uint64_t)&g_141b927b0;
    sub_1403a8120(this);
    sub_14032ba40((void *)this + 880);
    sub_1404397c0((void *)this + 768);
    this->f0x2d8_64 = 0;
    v1 = this->f0x2d0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c8_64 = 0;
    v2 = this->f0x2c0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2c0_64 = 0;
    }
    class_141b5d100__ctor_4((struct class_141b5d100 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
