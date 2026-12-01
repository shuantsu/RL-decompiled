/* class_141d67630::vf79 @ 0x140bb2190
 * name: class_141d67630::vf79 (vtable); C name class_141d67630__vf79
 * 57 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb21b0 sub_14030d470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67630 (slot 79, overrides class_141d67090::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: void class_141d67630__vf79(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67630::vf86 at 0x140b9f0a0, through class_141d67630::vf79
 * virtual caller (likely): class_141d67090::vf85 at 0x140baff72, through class_141d67090::vf79
 */
struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0xa8_64 */

// 0x140bb2190 class_141d67630__vf79 (57 bytes)
void class_141d67630__vf79(struct class_141d67630 *this)
{
    uint64_t v1;

    v1 = this->f0xa8_64;
    if (v1 == 0) {
        this->f0x68_32 = this->f0x68_32 | 2;
        return;
    }
    sub_14030d470(this->f0x60_64 + 0xb108, v1);
    this->f0x68_32 = this->f0x68_32 | 2;
    return;
}
