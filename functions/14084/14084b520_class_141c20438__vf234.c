/* class_141c20438::vf234 @ 0x14084b520
 * name: class_141c20438::vf234 (vtable); C name class_141c20438__vf234
 * 13 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 234, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 234 of 0x141c20438 vtable_141c20438 [code]
 *   slot 234 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 234 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 234 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 234 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 234 of 0x141eda310 vtable_141eda310 [code]
 *   slot 234 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 234 of 0x141edb440 vtable_141edb440 [code]
 *   slot 234 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 234 of 0x141edc570 vtable_141edc570 [code]
 *   slot 234 of 0x141edce08 vtable_141edce08 [code]
 *   slot 234 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf234(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084b520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084b520_1) == 620, "");

// 0x14084b520 class_141c20438__vf234 (13 bytes)
void class_141c20438__vf234(uint64_t a1, struct s_14084b520_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x268_32 = a2->f0x268_32 | 1;
    }
    return;
}
