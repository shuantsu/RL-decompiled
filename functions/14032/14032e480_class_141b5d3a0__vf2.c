/* class_141b5d3a0::vf2 @ 0x14032e480
 * name: class_141b5d3a0::vf2 (vtable); C name class_141b5d3a0__vf2
 * 235 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032e4a3 sub_1403a8120
 *   0x14032e4af sub_14032bb10
 *   0x14032e4bb sub_14032ba40
 *   0x14032e4d4 sub_140324820
 *   0x14032e4e7 sub_1402d3ad0
 *   0x14032e4ff sub_140324820
 *   0x14032e51e sub_140324820
 *   0x14032e52d class_141b72ed8::class_141b72ed8 (3)
 *   0x14032e547 sub_1403a6970
 *   0x14032e54e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d3a0 g_141b5d3a0 stored
 * class: class_141b5d3a0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b5d3a0 vtable_141b5d3a0 [code]
 * interface:
 *   signature: i64@rax class_141b5d3a0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xb0_64, f0xb8_64, f0x108_64, f0x110_32 */

// 0x14032e480 class_141b5d3a0__vf2 (235 bytes)
// likely: the result (heuristic)
struct class_141b5d3a0 *class_141b5d3a0__vf2(struct class_141b5d3a0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141b5d3a0;
    sub_1403a8120(this);
    sub_14032bb10((void *)this + 312);
    sub_14032ba40((void *)this + 280);
    this->f0x110_32 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_1402d3ad0((void *)this + 200);
    this->f0xb8_64 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa0_64 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x98_64 = 0;
    }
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
