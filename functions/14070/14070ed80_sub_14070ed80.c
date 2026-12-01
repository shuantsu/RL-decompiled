/* sub_14070ed80 @ 0x14070ed80
 * 32 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c83ac8 slot 100, class_141c872b8 slot 100, class_141c88460 slot 100, class_141c89fd8 slot 100, class_141ec22e0 slot 100, class_141ec2648 slot 100, class_141ec3228 slot 100, class_141ec3ce8 slot 100, … (11 in all)
 * vtable slots:
 *   slot 100 of 0x141c83ac8 vtable_141c83ac8 [code]
 *   slot 100 of 0x141c872b8 vtable_141c872b8 [code]
 *   slot 100 of 0x141c88460 vtable_141c88460 [code]
 *   slot 100 of 0x141c89fd8 vtable_141c89fd8 [code]
 *   slot 100 of 0x141ec22e0 vtable_141ec22e0 [code]
 *   slot 100 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 100 of 0x141ec3228 vtable_141ec3228 [code]
 *   slot 100 of 0x141ec3ce8 vtable_141ec3ce8 [code]
 *   slot 100 of 0x141ec4050 vtable_141ec4050 [code]
 *   slot 100 of 0x141ec43b8 vtable_141ec43b8 [code]
 *   slot 100 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: void sub_14070ed80(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070ed80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070ed80_0) == 212, "");

// 0x14070ed80 sub_14070ed80 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14070ed80(struct s_14070ed80_0 *a1)
{
    if (a1->f0xd0_32 == 0) {
        return;
    }
    return;
}
