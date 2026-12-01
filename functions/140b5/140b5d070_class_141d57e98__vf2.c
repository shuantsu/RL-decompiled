/* class_141d57e98::vf2 @ 0x140b5d070
 * name: class_141d57e98::vf2 (vtable); C name class_141d57e98__vf2
 * 298 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5d093 sub_1403a8120
 *   0x140b5d0ad sub_140324820
 *   0x140b5d0cc sub_140324820
 *   0x140b5d0df sub_1402d35a0
 *   0x140b5d0eb sub_14032ba40
 *   0x140b5d103 sub_140324820
 *   0x140b5d122 sub_140324820
 *   0x140b5d135 sub_1404f6e00
 *   0x140b5d14d sub_140324820
 *   0x140b5d15c class_141d57408::class_141d57408
 *   0x140b5d176 sub_1403a6970
 *   0x140b5d17d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d57e98 g_141d57e98 stored
 * class: class_141d57e98 (slot 2, overrides class_141d57408::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d57e98 vtable_141d57e98 [code]
 * interface:
 *   signature: i64@rax class_141d57e98__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57e98; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64 */

// 0x140b5d070 class_141d57e98__vf2 (298 bytes)
// likely: the result (heuristic)
struct class_141d57e98 *class_141d57e98__vf2(struct class_141d57e98 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d57e98;
    sub_1403a8120(this);
    this->f0x140_64 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x130_64 = 0;
    v2 = this->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_1402d35a0((void *)this + 280);
    sub_14032ba40((void *)this + 264);
    this->f0x100_64 = 0;
    v3 = this->f0xf8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xf0_64 = 0;
    v4 = this->f0xe8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xe8_64 = 0;
    }
    sub_1404f6e00((void *)this + 216);
    this->f0xc8_64 = 0;
    v5 = this->f0xc0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xc0_64 = 0;
    }
    class_141d57408__ctor((struct class_141d57408 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
