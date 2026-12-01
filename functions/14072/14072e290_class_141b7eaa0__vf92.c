/* class_141b7eaa0::vf92 @ 0x14072e290
 * name: class_141b7eaa0::vf92 (vtable); C name class_141b7eaa0__vf92
 * 83 bytes, 11 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7eaa0 (slot 92, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 92 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 92 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 92 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 92 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 92 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 92 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 92 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 92 of 0x141b99500 vtable_141b99500 [code]
 *   slot 92 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 92 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 92 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 92 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 92 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 92 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 92 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 92 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf92(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e290_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e290_1) == 12, "");

// 0x14072e290 class_141b7eaa0__vf92 (83 bytes)
// likely: the result (heuristic)
struct s_14072e290_1 *class_141b7eaa0__vf92(uint64_t a1, struct s_14072e290_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    if (a4 == 0) {
        v3 = 0;
    } else {
        v3 = v2;
    }
    a2->f0x0_32 = v3;
    a2->f0x4_32 = v3;
    a2->f0x8_32 = v3;
    if (a3 == 0 || v1 == -1) {
        return a2;
    }
    if (v1 != 1) {
        if (v1 == 2) {
            a2->f0x0_32 = 0;
            return a2;
        }
        a2->f0x8_32 = 0;
        return a2;
    }
    a2->f0x4_32 = 0;
    return a2;
}
