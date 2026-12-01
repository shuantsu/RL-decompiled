/* class_141c20438::vf141 @ 0x1408162d0
 * name: class_141c20438::vf141 (vtable); C name class_141c20438__vf141
 * 53 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 141, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 141 of 0x141c20438 vtable_141c20438 [code]
 *   slot 141 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 141 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 141 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 141 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 141 of 0x141eda310 vtable_141eda310 [code]
 *   slot 141 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 141 of 0x141edb440 vtable_141edb440 [code]
 *   slot 141 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 141 of 0x141edc570 vtable_141edc570 [code]
 *   slot 141 of 0x141edce08 vtable_141edce08 [code]
 *   slot 141 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf141(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32, f0x2a0_64 */

struct s_1408162d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[948];
    uint64_t f0x45c_64;
    uint32_t f0x464_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408162d0_32) == 1128, "");

// 0x1408162d0 class_141c20438__vf141 (53 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf141(struct class_141c20438 *this)
{
    struct s_1408162d0_32 *v1;

    v1 = (struct s_1408162d0_32 *)this->f0x2a0_64;
    if (v1 != NULL && (this->f0xfc_32 & 0x1000) == 0) {
        v1->f0x9c_64 = v1->f0x45c_64;
        v1->f0xa4_32 = v1->f0x464_32;
    }
    return;
}
