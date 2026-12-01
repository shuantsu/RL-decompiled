/* class_141d22738::vf2 @ 0x140a0b5f0
 * name: class_141d22738::vf2 (vtable); C name class_141d22738__vf2
 * 280 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0b61e sub_1403a8120
 *   0x140a0b638 sub_140324820
 *   0x140a0b657 sub_140324820
 *   0x140a0b675 sub_140324820
 *   0x140a0b688 sub_140468890
 *   0x140a0b6a6 sub_1403a8120
 *   0x140a0b6b9 sub_1403a8120
 *   0x140a0b6c2 sub_1402d35a0
 *   0x140a0b6ca class_141b72ed8::class_141b72ed8 (3)
 *   0x140a0b6e4 sub_1403a6970
 *   0x140a0b6eb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d22460 g_141d22460 stored
 *   0x141d226f8 g_141d226f8 stored
 *   0x141d22738 g_141d22738 stored
 * class: class_141d22738 (slot 2, overrides class_141d22460::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: i64@rax class_141d22738__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22738; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x178_64, f0x180_32, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_64 */

// 0x140a0b5f0 class_141d22738__vf2 (280 bytes)
// likely: the result (heuristic)
struct class_141d22738 *class_141d22738__vf2(struct class_141d22738 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d22738;
    this->f0x70_64 = (uint64_t)&g_141d226f8;
    sub_1403a8120(this);
    this->f0x1a8_64 = 0;
    v1 = this->f0x1a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a0_64 = 0;
    }
    this->f0x198_64 = 0;
    v2 = this->f0x190_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x190_64 = 0;
    }
    this->f0x180_32 = 0;
    v3 = this->f0x178_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x178_64 = 0;
    }
    sub_140468890((void *)this + 312);
    this->vt = (void *)&g_141d22460;
    this->f0x70_64 = (uint64_t)&g_141d226f8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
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
