/* class_141d30380::vf19 @ 0x140abdaa0
 * name: class_141d30380::vf19 (vtable); C name class_141d30380__vf19
 * 67 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abdaba sub_140520bc0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d30380 (slot 19, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 19 of 0x141d30380 vtable_141d30380 [code]
 *   slot 19 of 0x141d30540 vtable_141d30540 [code]
 *   slot 19 of 0x141d30700 vtable_141d30700 [code]
 *   slot 19 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 19 of 0x141d39258 vtable_141d39258 [code]
 *   slot 19 of 0x141d39418 vtable_141d39418 [code]
 *   slot 19 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 19 of 0x141d39798 vtable_141d39798 [code]
 *   slot 19 of 0x141d39978 vtable_141d39978 [code]
 *   slot 19 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: i64@rax class_141d30380__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf33 at 0x140ab04f4, through class_141d30380::vf19
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2681, through class_141d30380::vf19
 * virtual caller (likely): class_141d30380::vf34 at 0x140ac4ac9, through class_141d30380::vf19
 * virtual caller (likely): class_141d30700::vf33 at 0x140ac4c5b, through class_141d30700::vf19
 * virtual caller (likely): class_141d30380::vf36 at 0x140ac500b, through class_141d30380::vf19
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac90b5, through class_141d30380::vf19
 * virtual caller (likely): class_141d39978::vf60 at 0x140adc1b9, through class_141d39978::vf19
 * virtual caller (likely): class_141d39978::vf28 at 0x140ae3a7e, through class_141d39978::vf19
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32 */

// 0x140abdaa0 class_141d30380__vf19 (67 bytes)
// likely: the result (heuristic)
uint64_t class_141d30380__vf19(struct class_141d30380 *this, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0xb8_64 != 0) {
        v1 = sub_140520bc0((void *)this + 200, a2);
        if (v1 != 0) {
            v2 = *(uint32_u *)v1;
            if (v2 < this->f0xc0_32) {
                return v2 + this->f0xb8_64;
            }
        }
    }
    return 0;
}
