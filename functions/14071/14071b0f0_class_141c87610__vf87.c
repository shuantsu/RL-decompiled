/* class_141c87610::vf87 @ 0x14071b0f0
 * name: class_141c87610::vf87 (vtable); C name class_141c87610__vf87
 * 165 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b13c memmove (import)
 *   0x14071b150 sub_1402d7bd0
 *   0x14071b172 sub_140324c10
 *   0x14071b185 sub_140702950
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87610 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141c87610 vtable_141c87610 [code]
 *   slot 87 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: void class_141c87610__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87610; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_32 */

// 0x14071b0f0 class_141c87610__vf87 (165 bytes)
// likely: that there is no result (heuristic)
void class_141c87610__vf87(struct class_141c87610 *this, int32_t a2)
{
    int32_t v1, v2, v3;
    uint64_t v4;

    if (a2 < 0) {
        return;
    }
    v1 = this->f0xd0_32;
    if (a2 >= v1) {
        return;
    }
    v2 = ~a2 + v1;
    if (v2 != 0) {
        memmove((int64_t)a2 * 88 + this->f0xc8_64, (int64_t)(a2 + 1) * 88 + this->f0xc8_64, (int64_t)v2 * 88) /* likely */;
    }
    this->f0xd0_32 = this->f0xd0_32 - 1;
    v3 = (uint32_t)sub_1402d7bd0(this->f0xd0_32, this->f0xd4_32, 88);
    if ((uint32_t)v3 != this->f0xd4_32) {
        this->f0xd4_32 = v3;
        v4 = this->f0xc8_64;
        if (v4 != 0 || v3 >= 1) {
            this->f0xc8_64 = sub_140324c10(v4, (uint32_t)(v3 * 88), 8) /* likely */;
        }
    }
    sub_140702950((void *)this + 200, this->f0xe0_32);
    return;
}
