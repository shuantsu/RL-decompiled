/* class_141be8428::vf1 @ 0x140538e30
 * name: class_141be8428::vf1 (vtable); C name class_141be8428__vf1
 * 78 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538e4d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140538e6e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be8428 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141be8428 vtable_141be8428 [code]
 * interface:
 *   signature: i32@rax class_141be8428__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be8428; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_32 */

struct s_140538e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140538e30_32) == 120, "");

// 0x140538e30 class_141be8428__vf1 (78 bytes)
// likely: the result (heuristic)
int32_t class_141be8428__vf1(struct class_141be8428 *this)
{
    struct s_140538e30_32 *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140538e30_32 *)this->f0x8_64;
    *(uint128_u *)((void *)v1 + 92) = *(uint128_u *)((void *)this + 16);
    v1->f0x6c_64 = this->f0x20_64;
    v1->f0x74_32 = this->f0x28_32;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 48;
}
