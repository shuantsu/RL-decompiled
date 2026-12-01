/* class_141c09ad0::vf1 @ 0x14058d4c0
 * name: class_141c09ad0::vf1 (vtable); C name class_141c09ad0__vf1
 * 76 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058d4dd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14058d4fc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c09ad0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c09ad0 vtable_141c09ad0 [code]
 * interface:
 *   signature: i32@rax class_141c09ad0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c09ad0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_14058d4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058d4c0_32) == 704, "");

// 0x14058d4c0 class_141c09ad0__vf1 (76 bytes)
// likely: the result (heuristic)
int32_t class_141c09ad0__vf1(struct class_141c09ad0 *this)
{
    struct s_14058d4c0_32 *v1;
    uint32_t v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_14058d4c0_32 *)this->f0x8_64;
    v2 = this->f0x10_32;
    v1->f0x2bc_32 = this->f0x14_32;
    v1->f0x2b8_32 = v2;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
