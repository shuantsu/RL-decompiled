/* class_141c40b80::vf2 @ 0x14060bc50
 * name: class_141c40b80::vf2 (vtable); C name class_141c40b80__vf2
 * 227 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060bc73 sub_1403a8120
 *   0x14060bc8d sub_140324820
 *   0x14060bcac sub_140324820
 *   0x14060bcca sub_140324820
 *   0x14060bcda sub_1402d3ad0
 *   0x14060bced sub_1403a8120
 *   0x14060bcf5 class_141b72ed8::class_141b72ed8 (3)
 *   0x14060bd0f sub_1403a6970
 *   0x14060bd16 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80770 g_141b80770 stored
 *   0x141c40b80 g_141c40b80 stored
 * class: class_141c40b80 (slot 2, overrides class_141b80770::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c40b80 vtable_141c40b80 [code]
 * interface:
 *   signature: i64@rax class_141c40b80__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c40b80; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64 */

// 0x14060bc50 class_141c40b80__vf2 (227 bytes)
// likely: the result (heuristic)
struct class_141c40b80 *class_141c40b80__vf2(struct class_141c40b80 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141c40b80;
    sub_1403a8120(this);
    this->f0xf8_64 = 0;
    v1 = this->f0xf0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe8_64 = 0;
    v2 = this->f0xe0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xc0_32 = 0;
    v3 = this->f0xb8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 120);
    this->vt = (void *)&g_141b80770;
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
