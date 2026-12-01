/* class_141ce4200::vf16 @ 0x140900530
 * name: class_141ce4200::vf16 (vtable); C name class_141ce4200__vf16
 * 187 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090057d sub_140324c10
 *   0x1409005b7 sub_140324c10
 *   0x1409005d5 memcpy (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce4200 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf16(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32, f0x104_32, f0x108_32 */

struct s_140900530_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140900530_2) == 12, "");

// 0x140900530 class_141ce4200__vf16 (187 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf16(struct class_141ce4200 *this, uint32_t a2, struct s_140900530_2 *a3)
{
    int32_t v1, v3, v4;
    uint64_t v2, v5;

    this->f0x108_32 = (uint32_t)-(int32_t)(a2 != 0) & 4;
    v1 = a3->f0x8_32;
    this->f0x100_32 = 0;
    if (this->f0x104_32 != (uint32_t)v1) {
        this->f0x104_32 = v1;
        v2 = this->f0xf8_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0xf8_64 = sub_140324c10(v2, (uint32_t)(v1 << 2), 8) /* likely */;
        }
    }
    if ((void *)&this->f0xf8_64 == a3) {
        return;
    }
    v3 = a3->f0x8_32;
    if (v3 < 1) {
        return;
    }
    v4 = this->f0x100_32 + v3;
    if (v4 > (int32_t)this->f0x104_32) {
        this->f0x104_32 = v4;
        v5 = this->f0xf8_64;
        if (v5 != 0 || v4 >= 1) {
            this->f0xf8_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    memcpy(this->f0xf8_64 + ((int64_t)(int32_t)this->f0x100_32 << 2), a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 2) /* likely */;
    this->f0x100_32 = this->f0x100_32 + a3->f0x8_32;
    return;
}
