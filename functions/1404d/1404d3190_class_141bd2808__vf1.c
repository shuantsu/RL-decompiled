/* class_141bd2808::vf1 @ 0x1404d3190
 * name: class_141bd2808::vf1 (vtable); C name class_141bd2808__vf1
 * 169 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d31ad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404d3229 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd2808 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bd2808 vtable_141bd2808 [code]
 * interface:
 *   signature: i32@rax class_141bd2808__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd2808; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1404d3190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3190_32) == 168, "");

struct s_1404d3190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3190_33) == 800, "");

// 0x1404d3190 class_141bd2808__vf1 (169 bytes)
// likely: the result (heuristic)
int32_t class_141bd2808__vf1(struct class_141bd2808 *this)
{
    struct s_1404d3190_32 *v1;
    struct s_1404d3190_33 *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1404d3190_32 *)this->f0x10_64;
    v2 = (struct s_1404d3190_33 *)this->f0x8_64;
    *(uint128_u *)((void *)v2 + 632) = *(uint128_u *)v1;
    *(uint128_u *)((void *)v2 + 648) = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)((void *)v2 + 664) = *(uint128_u *)((void *)v1 + 32);
    *(uint128_u *)((void *)v2 + 680) = *(uint128_u *)((void *)v1 + 48);
    *(uint128_u *)((void *)v2 + 696) = *(uint128_u *)((void *)v1 + 64);
    *(uint128_u *)((void *)v2 + 712) = *(uint128_u *)((void *)v1 + 80);
    *(uint128_u *)((void *)v2 + 728) = *(uint128_u *)((void *)v1 + 96);
    *(uint128_u *)((void *)v2 + 744) = *(uint128_u *)((void *)v1 + 112);
    *(uint128_u *)((void *)v2 + 760) = *(uint128_u *)((void *)v1 + 128);
    *(uint128_u *)((void *)v2 + 776) = *(uint128_u *)((void *)v1 + 144);
    v2->f0x318_64 = v1->f0xa0_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
