/* class_141c419d8::vf53 @ 0x1406299a0
 * name: class_141c419d8::vf53 (vtable); C name class_141c419d8__vf53
 * 205 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406299e3 sub_140324c10
 *   0x140629a0a sub_1402dae00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c419d8 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 53 of 0x141c419d8 vtable_141c419d8 [code]
 * interface:
 *   signature: void class_141c419d8__vf53(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c419d8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32, f0xc0_32, f0xc4_32, f0xc8_64, f0xd8_64, f0xe0_32 */

// 0x1406299a0 class_141c419d8__vf53 (205 bytes)
// likely: that there is no result (heuristic)
void class_141c419d8__vf53(struct class_141c419d8 *this, uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4, v6, v7;

    if ((a2 & 0xfffc0001) != 0) {
        return;
    }
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v1 = this->f0x98_64;
        if (v1 != 0) {
            this->f0x98_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    if (this->f0xc4_32 != 0) {
        this->f0xc4_32 = 0;
        sub_1402dae00((void *)this + 168, 0);
    }
    v2 = this->f0xe0_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = this->f0xd8_64;
                v6 = v4 + 1;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)this + 208 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v7 = this->f0xe0_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    return;
}
