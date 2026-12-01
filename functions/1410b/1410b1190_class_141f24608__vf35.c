/* class_141f24608::vf35 @ 0x1410b1190
 * name: class_141f24608::vf35 (vtable); C name class_141f24608__vf35
 * 146 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b1202 sub_1410b2ec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24608 (slot 35, overrides class_141f20fe0::vf35) [likely]
 * vtable slots:
 *   slot 35 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf35(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0x54_16, f0x5c_32, f0x60_32, f0xc8_32, f0xd0_16, f0xd4_32, f0x108_64, f0x110_64 */

// 0x1410b1190 class_141f24608__vf35 (146 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf35(struct class_141f24608 *this, uint8_t a2)
{
    uint16_t v1, v2, v3;
    bool v4;

    v1 = this->f0x54_16;
    if (v1 < 2) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        this->f0x54_16 = v3;
        v2 = v3;
    }
    v4 = a2 != 0;
    if (!v4) {
        this->f0x108_64 = this->f0xd4_32 + (uint64_t)this->f0xc8_32 + this->f0x110_64;
        sub_1410b2ec0((void *)this + 104, this->f0xd0_16, *(uint16_u *)((void *)this + (v2 == 1 ? (uint32_t)222 : 210)));
        this->f0x60_32 = 3;
        this->f0x5c_32 = 45;
    }
    return v4 ? (uint32_t)17 : 45;
}
