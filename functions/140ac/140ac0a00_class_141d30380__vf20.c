/* class_141d30380::vf20 @ 0x140ac0a00
 * name: class_141d30380::vf20 (vtable); C name class_141d30380__vf20
 * 28 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 20, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 20 of 0x141d30380 vtable_141d30380 [code]
 *   slot 20 of 0x141d30540 vtable_141d30540 [code]
 *   slot 20 of 0x141d30700 vtable_141d30700 [code]
 *   slot 20 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 20 of 0x141d39258 vtable_141d39258 [code]
 *   slot 20 of 0x141d39418 vtable_141d39418 [code]
 *   slot 20 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 20 of 0x141d39798 vtable_141d39798 [code]
 *   slot 20 of 0x141d39978 vtable_141d39978 [code]
 *   slot 20 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d30380__vf20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0xb8_64 */

// 0x140ac0a00 class_141d30380__vf20 (28 bytes)
// likely: the result (heuristic)
uint64_t class_141d30380__vf20(struct class_141d30380 *this)
{
    uint64_t v1;
    int32_t v2;

    v1 = this->f0xb8_64;
    if (v1 != 0) {
        v2 = this->f0x2c_32;
        if (v2 != -1) {
            return v2 + v1;
        }
    }
    return 0;
}
