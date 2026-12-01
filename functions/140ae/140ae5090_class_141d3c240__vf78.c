/* class_141d3c240::vf78 @ 0x140ae5090
 * name: class_141d3c240::vf78 (vtable); C name class_141d3c240__vf78
 * 35 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d3c240 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3c240 vtable_141d3c240 [code]
 * interface:
 *   signature: void class_141d3c240__vf78(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm3}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae5090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5090_1) == 296, "");

// 0x140ae5090 class_141d3c240__vf78 (35 bytes)
// likely: that there is no result (heuristic)
void class_141d3c240__vf78(uint64_t a1, struct s_140ae5090_1 *a2, uint32_t a3, float a4)
{
    *(float_u *)(*(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64 + a3) = a4;
    return;
}
