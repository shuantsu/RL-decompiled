/* class_141d30380::vf40 @ 0x140abdb20
 * name: class_141d30380::vf40 (vtable); C name class_141d30380__vf40
 * 35 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d30380 (slot 40, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 40 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 40 of 0x141d30380 vtable_141d30380 [code]
 *   slot 40 of 0x141d30540 vtable_141d30540 [code]
 *   slot 40 of 0x141d30700 vtable_141d30700 [code]
 *   slot 40 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 40 of 0x141d39258 vtable_141d39258 [code]
 *   slot 40 of 0x141d39418 vtable_141d39418 [code]
 *   slot 40 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 40 of 0x141d39798 vtable_141d39798 [code]
 *   slot 40 of 0x141d39978 vtable_141d39978 [code]
 *   slot 40 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d30380__vf40(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x120_32, f0x124_32, f0x128_32 */

// 0x140abdb20 class_141d30380__vf40 (35 bytes)
// likely: the result (heuristic)
uint64_t class_141d30380__vf40(struct class_141d30380 *this, int32_t a2)
{
    if ((int32_t)this->f0x124_32 >= 1) {
        if (a2 < (int32_t)this->f0x128_32) {
            return (int32_t)(a2 * this->f0x120_32) + this->f0x58_64;
        }
    }
    return 0;
}
