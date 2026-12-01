/* class_141c20438::vf233 @ 0x140851990
 * name: class_141c20438::vf233 (vtable); C name class_141c20438__vf233
 * 35 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 233, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 233 of 0x141c20438 vtable_141c20438 [code]
 *   slot 233 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 233 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 233 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 233 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 233 of 0x141eda310 vtable_141eda310 [code]
 *   slot 233 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 233 of 0x141edb440 vtable_141edb440 [code]
 *   slot 233 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 233 of 0x141edc570 vtable_141edc570 [code]
 *   slot 233 of 0x141edce08 vtable_141edce08 [code]
 *   slot 233 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf233(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf224 at 0x140819b70, through class_141c20438::vf233
 * virtual caller (likely): class_141c20438::vf224 at 0x14081a1b9, through class_141c20438::vf233
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_32 */

// 0x140851990 class_141c20438__vf233 (35 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf233(struct class_141c20438 *this)
{
    uint32_t v1;

    v1 = this->f0x2c8_32;
    return ((v1 >> 11) & 1) + ((((v1 >> 12) & 1) + ((uint64_t)((v1 >> 9) & 1) << 1)) << 1);
}
