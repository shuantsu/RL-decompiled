/* class_141ba0070::vf1 @ 0x1404766a0
 * name: class_141ba0070::vf1 (vtable); C name class_141ba0070__vf1
 * 111 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404766bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404766ff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba0070 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ba0070 vtable_141ba0070 [code]
 * interface:
 *   signature: i32@rax class_141ba0070__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba0070; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_32 */

struct s_1404766a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404766a0_32) == 380, "");

// 0x1404766a0 class_141ba0070__vf1 (111 bytes)
// likely: the result (heuristic)
int32_t class_141ba0070__vf1(struct class_141ba0070 *this)
{
    void *v1;
    struct s_1404766a0_32 *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x8_64 != 0) {
        v1 = (void *)this->f0x10_64;
        if (v1 != NULL && *(uint8_t *)v1 != 0) {
            v2 = (struct s_1404766a0_32 *)this->f0x8_64;
            v2->f0x170_64 = this->f0x20_64;
            v2->f0x178_32 = this->f0x28_32;
            *(uint128_u *)((void *)v2 + 384) = *(uint128_u *)((void *)this + 48);
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 64;
}
