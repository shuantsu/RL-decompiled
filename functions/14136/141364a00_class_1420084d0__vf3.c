/* class_1420084d0::vf3 @ 0x141364a00
 * name: class_1420084d0::vf3 (vtable); C name class_1420084d0__vf3
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141364900
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420084d0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420084d0 vtable_1420084d0 [code]
 * interface:
 *   signature: void class_1420084d0__vf3(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420084d0::vf4 at 0x141364a16, through class_1420084d0::vf3
 */
struct s_141364a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364a00_1) == 24, "");

// 0x141364a00 class_1420084d0__vf3 (13 bytes)
// likely: that there is no result (heuristic)
void class_1420084d0__vf3(uint64_t a1, struct s_141364a00_1 *a2, uint32_t a3, uint32_t a4)
{
    sub_141364900(a2->f0x10_64, a2->f0x8_64, a3, a4); return;
}
