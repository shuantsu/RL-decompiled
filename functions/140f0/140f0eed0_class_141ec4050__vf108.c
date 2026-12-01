/* class_141ec4050::vf108 @ 0x140f0eed0
 * name: class_141ec4050::vf108 (vtable); C name class_141ec4050__vf108
 * 37 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8ee4 g_1423b8ee4 write 4
 * class: class_141ec4050 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec4050 vtable_141ec4050 [code]
 * interface:
 *   signature: void class_141ec4050__vf108(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
// 0x140f0eed0 class_141ec4050__vf108 (37 bytes)
// likely: that there is no result (heuristic)
void class_141ec4050__vf108(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = ((uint32_t)(a4 - 1) & 0xfffffffd) == 0;
    *(uint32_u *)&g_1423b8ee4 = a5 == 0 ? v1 : v1 ^ 1;
    return;
}
