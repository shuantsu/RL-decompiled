/* class_141d27b30::vf1 @ 0x140a5a220
 * name: class_141d27b30::vf1 (vtable); C name class_141d27b30__vf1
 * 128 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5a23d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a5a290 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27b30 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27b30 vtable_141d27b30 [code]
 * interface:
 *   signature: i32@rax class_141d27b30__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27b30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a5a220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a220_32) == 252, "");

struct s_140a5a220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5a220_33) == 24000, "");

// 0x140a5a220 class_141d27b30__vf1 (128 bytes)
// likely: the result (heuristic)
int32_t class_141d27b30__vf1(struct class_141d27b30 *this)
{
    struct s_140a5a220_32 *v1;
    void *v2;
    int32_t v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a5a220_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)this + 24;
        *(uint128_u *)((void *)v1 + 208) = *(uint128_u *)v2;
        *(uint128_u *)(this->f0x8_64 + 364) = *(uint128_u *)((void *)this + 40);
        v3 = *(uint32_u *)(this->f0x8_64 + 248);
        if (v3 != -1) {
            *(uint128_u *)(*(uint64_u *)(this->f0x10_64 + 0x5db8) + (int64_t)v3 * 80 + 48) = *(uint128_u *)v2;
        }
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 56;
}
