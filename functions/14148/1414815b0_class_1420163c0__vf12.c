/* class_1420163c0::vf12 @ 0x1414815b0
 * name: class_1420163c0::vf12 (vtable); C name class_1420163c0__vf12
 * 30 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420163c0 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x1420163c0 vtable_1420163c0 [code]
 * interface:
 *   signature: void class_1420163c0__vf12(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414815b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414815b0_2) == 32, "");

// 0x1414815b0 class_1420163c0__vf12 (30 bytes)
// likely: that there is no result (heuristic)
void class_1420163c0__vf12(uint64_t a1, uint64_t a2, struct s_1414815b0_2 *a3)
{
    a3->f0x0_64 = 0x3f800000;
    a3->f0x8_64 = 0;
    a3->f0x10_32 = 0;
    a3->f0x1c_32 = 0;
    a3->f0x14_64 = 0x3f800000;
    return;
}
