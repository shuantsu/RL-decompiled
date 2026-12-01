/* class_14205a400::vf3 @ 0x1416b3c80
 * name: class_14205a400::vf3 (vtable); C name class_14205a400__vf3
 * 70 bytes, 11 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205a400 (slot 3, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 3 of 0x14205a400 vtable_14205a400 [code]
 *   slot 3 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 3 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i64@rax class_14205a400__vf3(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205c9a0::vf8 at 0x1416bd2d4, through class_14205c9a0::vf3
 * virtual caller (likely): class_14205c9a0::vf13 at 0x1416bed4c, through class_14205c9a0::vf3
 * virtual caller (likely): class_14205a5d0::vf16 at 0x1416bf233, through class_14205a5d0::vf3
 */
// 0x1416b3c80 class_14205a400__vf3 (70 bytes)
// likely: the result (heuristic)
uint64_t class_14205a400__vf3(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if ((a2 & 0xf00) != 0) {
        return 1024;
    }
    if ((a2 & 0xf000) != 0) {
        return 8192;
    }
    if ((a2 >> 28) & 1) {
        return 0x10000000;
    }
    if (((uint8_t)a2 & 0xf) != 0) {
        return 9;
    }
    if ((a2 & 0xf0000) != 0) {
        v1 = 0x80000;
    } else {
        v1 = 0x1000000;
    }
    return v1;
}
