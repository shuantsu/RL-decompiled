/* class_141b4ec98::vf0 @ 0x1402e6300
 * name: class_141b4ec98::vf0 (vtable); C name class_141b4ec98__vf0
 * 44 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b4ec98 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b4ec98 vtable_141b4ec98 [code]
 * interface:
 *   signature: void class_141b4ec98__vf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e6300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6300_1) == 132, "");

// 0x1402e6300 class_141b4ec98__vf0 (44 bytes)
void class_141b4ec98__vf0(uint64_t a1, struct s_1402e6300_1 *a2)
{
    a2->f0x68_32 = 0xfffffea;
    a2->f0x6c_32 = 0xfffb3fef;
    a2->f0x70_32 = 0xeaf387bf;
    a2->f0x74_32 = 0xbf776feb;
    a2->f0x78_32 = 0xf7fcfebb;
    a2->f0x7c_64 = 0x5f33bfef;
    return;
}
