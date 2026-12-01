/* class_141be9200::vf82 @ 0x14053c090
 * name: class_141be9200::vf82 (vtable); C name class_141be9200__vf82
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be9200 (slot 82, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 82 of 0x141be9200 vtable_141be9200 [code]
 *   slot 82 of 0x141be9738 vtable_141be9738 [code]
 *   slot 82 of 0x141be9a00 vtable_141be9a00 [code]
 *   slot 82 of 0x141be9f90 vtable_141be9f90 [code]
 *   slot 82 of 0x141bea258 vtable_141bea258 [code]
 *   slot 82 of 0x141bea520 vtable_141bea520 [code]
 *   slot 82 of 0x141bea7e8 vtable_141bea7e8 [code]
 *   slot 82 of 0x141bead78 vtable_141bead78 [code]
 *   slot 82 of 0x141beb308 vtable_141beb308 [code]
 *   slot 82 of 0x141beb5d0 vtable_141beb5d0 [code]
 *   slot 82 of 0x141beb898 vtable_141beb898 [code]
 *   slot 82 of 0x141bebb60 vtable_141bebb60 [code]
 *   slot 82 of 0x141bec0f0 vtable_141bec0f0 [code]
 *   slot 82 of 0x141bec3c0 vtable_141bec3c0 [code]
 * interface:
 *   signature: i64@rax class_141be9200__vf82(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053c090_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c090_1) == 4, "");

// 0x14053c090 class_141be9200__vf82 (17 bytes)
// likely: the result (heuristic)
struct s_14053c090_1 *class_141be9200__vf82(uint64_t a1, struct s_14053c090_1 *a2)
{
    a2->f0x1_16 = 0x658a;
    a2->f0x0_8 = 67;
    a2->f0x3_8 = 255;
    return a2;
}
