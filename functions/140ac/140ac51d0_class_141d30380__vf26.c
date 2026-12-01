/* class_141d30380::vf26 @ 0x140ac51d0
 * name: class_141d30380::vf26 (vtable); C name class_141d30380__vf26
 * 58 bytes, 4 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 26, introduced; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 26 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 26 of 0x141d30380 vtable_141d30380 [code]
 *   slot 26 of 0x141d30540 vtable_141d30540 [code]
 *   slot 26 of 0x141d30700 vtable_141d30700 [code]
 *   slot 26 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 26 of 0x141d39418 vtable_141d39418 [code]
 *   slot 26 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 26 of 0x141d39798 vtable_141d39798 [code]
 *   slot 26 of 0x141d39978 vtable_141d39978 [code]
 *   slot 26 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf26(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x120_32, f0x124_32 */

// 0x140ac51d0 class_141d30380__vf26 (58 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf26(struct class_141d30380 *this)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0x124_32;
    if (v1 >= 1) {
        v2 = v1;
        do {
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
