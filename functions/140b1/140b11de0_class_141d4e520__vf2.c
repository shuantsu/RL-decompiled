/* class_141d4e520::vf2 @ 0x140b11de0
 * name: class_141d4e520::vf2 (vtable); C name class_141d4e520__vf2
 * 306 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b11dfe sub_1403a8120
 *   0x140b11e18 sub_140324820
 *   0x140b11e37 sub_140324820
 *   0x140b11e56 sub_140324820
 *   0x140b11e75 sub_140324820
 *   0x140b11e94 sub_140324820
 *   0x140b11ead sub_1403a8120
 *   0x140b11ec0 sub_1403a8120
 *   0x140b11ec8 class_141b72ed8::class_141b72ed8 (3)
 *   0x140b11ee2 sub_1403a6970
 *   0x140b11efa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d3d6c8 g_141d3d6c8 stored
 *   0x141d4e520 g_141d4e520 stored
 * class: class_141d4e520 (slot 2, overrides class_141d4e8b0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d4e520 vtable_141d4e520 [code]
 * interface:
 *   signature: i64@rax class_141d4e520__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4e520; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0xa8_64, f0xb0_64, f0xd8_64, f0xe0_64, f0x100_64, f0x108_64, f0x128_64, f0x130_64 */

// 0x140b11de0 class_141d4e520__vf2 (306 bytes)
// likely: the result (heuristic)
struct class_141d4e520 *class_141d4e520__vf2(struct class_141d4e520 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d4e520;
    sub_1403a8120(this);
    this->f0x130_64 = 0;
    v1 = this->f0x128_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xe0_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xb0_64 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x88_64 = 0;
    v5 = this->f0x80_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141d3d6c8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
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
