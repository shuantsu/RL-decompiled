/* class_141c7d2a0::vf1 @ 0x1406e0aa0
 * name: class_141c7d2a0::vf1 (vtable); C name class_141c7d2a0__vf1
 * 73 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e0abd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406e0ad9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7d2a0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c7d2a0 vtable_141c7d2a0 [code]
 * interface:
 *   signature: i32@rax class_141c7d2a0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7d2a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1406e0aa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0aa0_32) == 8, "");

// 0x1406e0aa0 class_141c7d2a0__vf1 (73 bytes)
// likely: the result (heuristic)
int32_t class_141c7d2a0__vf1(struct class_141c7d2a0 *this)
{
    struct s_1406e0aa0_32 *v1;
    float v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_1406e0aa0_32 *)this->f0x8_64;
    v2 = this->f0x10_f32;
    v1->f0x0_f32 = v2;
    v1->f0x4_f32 = v2 + v1->f0x4_f32;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
