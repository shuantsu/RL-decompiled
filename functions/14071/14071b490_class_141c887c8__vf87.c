/* class_141c887c8::vf87 @ 0x14071b490
 * name: class_141c887c8::vf87 (vtable); C name class_141c887c8__vf87
 * 165 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071b4dc memmove (import)
 *   0x14071b4f0 sub_1402d7bd0
 *   0x14071b512 sub_140324c10
 *   0x14071b525 sub_14036db10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c887c8 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c887c8 vtable_141c887c8 [code]
 *   slot 87 of 0x141c88bc8 vtable_141c88bc8 [code]
 *   slot 87 of 0x141c88f20 vtable_141c88f20 [code]
 *   slot 87 of 0x141c89278 vtable_141c89278 [code]
 *   slot 87 of 0x141c89928 vtable_141c89928 [code]
 *   slot 87 of 0x141c89c80 vtable_141c89c80 [code]
 * interface:
 *   signature: void class_141c887c8__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c887c8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xd4_32, f0xe0_32 */

// 0x14071b490 class_141c887c8__vf87 (165 bytes)
// likely: that there is no result (heuristic)
void class_141c887c8__vf87(struct class_141c887c8 *this, int32_t a2)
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
        memmove((int64_t)a2 * 68 + this->f0xc8_64, (int64_t)(a2 + 1) * 68 + this->f0xc8_64, (int64_t)v2 * 68) /* likely */;
    }
    this->f0xd0_32 = this->f0xd0_32 - 1;
    v3 = (uint32_t)sub_1402d7bd0(this->f0xd0_32, this->f0xd4_32, 68);
    if ((uint32_t)v3 != this->f0xd4_32) {
        this->f0xd4_32 = v3;
        v4 = this->f0xc8_64;
        if (v4 != 0 || v3 >= 1) {
            this->f0xc8_64 = sub_140324c10(v4, (uint32_t)(v3 * 68), 8) /* likely */;
        }
    }
    sub_14036db10((void *)this + 200, this->f0xe0_32);
    return;
}
