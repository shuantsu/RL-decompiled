/* class_142010a78::vf53 @ 0x1413cda50
 * name: class_142010a78::vf53 (vtable); C name class_142010a78__vf53
 * 248 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cdab0 sub_1413cb9f0
 *   0x1413cdabb sub_1413cdf70
 *   0x1413cdb2c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142010a78 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 53 of 0x142010a78 vtable_142010a78 [code]
 *   slot 53 of 0x142010d80 vtable_142010d80 [code]
 *   slot 53 of 0x142011168 vtable_142011168 [code]
 *   slot 53 of 0x142011a40 vtable_142011a40 [code]
 *   slot 53 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 53 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 53 of 0x142052058 vtable_142052058 [code]
 *   slot 53 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 53 of 0x142052d08 vtable_142052d08 [code]
 *   slot 53 of 0x142053880 vtable_142053880 [code]
 *   slot 53 of 0x142053f30 vtable_142053f30 [code]
 *   slot 53 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010a78__vf53(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce1a0, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf342, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfde7, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d01b2, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf35 at 0x1413d0370, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf27 at 0x1413d0461, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf23 at 0x1413d06f2, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual caller (likely): class_1420107d0::vf37 at 0x1413d08b0, through class_1420107d0::vf53 (vf53_DumpTempAllocsToFile)
 * virtual callers: 3 more (xrefs --function)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x50_64, f0x88_16 */

struct s_1413cb9f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cda50_32) == 24, "");

struct s_1413cda50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cda50_33) == 17220, "");

// 0x1413cda50 class_142010a78__vf53 (248 bytes)
// likely: that there is no result (heuristic)
void class_142010a78__vf53(struct class_142010a78 *this, uint8_t a2)
{
    bool v1;
    uint64_t v2;
    void *v3;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (this->f0x50_64 == 0) {
        local_48 = 0x3f800000;
        local_60 = u128(0x4059000000000000, 0x4059000000000000);
        local_68 = 0;
        local_38 = 0x3f80000000000000;
        local_28 = u128(0x4059000000000000, 0x0);
        local_50 = 0;
        local_18 = 0;
        sub_1413cdf70(this, sub_1413cb9f0(this, &local_68));
    }
    v1 = a2 == 0;
    if (v1) {
        this->f0x88_16 = this->f0x88_16 & 0xfff7;
    } else {
        this->f0x88_16 = this->f0x88_16 | 8;
    }
    v2 = this->f0x20_64 + 16;
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)v2 + 0x4340) >> 13) & 1) == 0) {
        this->f0x88_16 = this->f0x88_16 & 0xffef;
    } else {
        this->f0x88_16 = this->f0x88_16 | 0x10;
    }
    if (((uint8_t)(*(uint32_u *)(*(uint64_u *)v2 + 0x4340) >> 13) & 1) != 0 && !v1) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, this->f0x50_64) /* likely */;
        this->f0x50_64 = 0;
    }
    return;
}
