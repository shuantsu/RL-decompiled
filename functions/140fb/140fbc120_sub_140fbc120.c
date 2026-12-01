/* sub_140fbc120 @ 0x140fbc120
 * 18 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cf80 (slot 8, overrides _purecall; also inherited by 17 classes) [likely]
 * class: class_141f1cf80 (slot 9, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 9 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 8 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 9 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 8 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 9 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 8 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 9 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 8 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 9 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 8 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 9 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 8 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 9 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 8 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 9 of 0x141f1dff8 vtable_141f1dff8 [code]
 * interface:
 *   signature: i64@rax sub_140fbc120(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf6 at 0x14103240b, through class_141f1ced8::vf9 (vf9__purecall)
 * virtual caller (likely): class_141f1ced8::vf15 at 0x1410324c1, through class_141f1ced8::vf8 (vf8__purecall)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032b51, through class_141f1ced8::vf8 (vf8__purecall)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x140fbc120 sub_140fbc120 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbc120(struct class_141f1cf80 *this)
{
    uint64_t v1;

    v1 = this->f0x10_64;
    return v1 == 0 ? 0 : v1 + 24;
}
