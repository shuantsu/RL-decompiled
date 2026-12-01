/* class_141b5ee58::vf3 @ 0x140343680
 * name: class_141b5ee58::vf3 (vtable); C name class_141b5ee58__vf3
 * 157 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403436f5 sub_140348a30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * class: class_141b5ee58 (slot 3, overrides sub_1402db5c0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 3 of 0x141d66210 vtable_141d66210 [code]
 *   slot 3 of 0x141d66400 vtable_141d66400 [code]
 * interface:
 *   signature: void class_141b5ee58__vf3(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ee58; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_32, f0xa4_32 */

// 0x140343680 class_141b5ee58__vf3 (157 bytes)
// likely: that there is no result (heuristic)
void class_141b5ee58__vf3(struct class_141b5ee58 *this, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = this->f0xa0_32;
    if ((int32_t)(v1 + a3) > (int32_t)this->f0xa4_32) {
        this->f0x3c_32 = 1;
        return;
    }
    if ((uint32_t)a3 != 1) {
        sub_140348a30(this->f0x90_64, (uint32_t)v1, a2, 0, (uint32_t)a3);
        this->f0xa0_32 = this->f0xa0_32 + (uint32_t)a3;
        return;
    }
    if ((*(uint8_t *)a2 & (uint8_t)a3) != 0) {
        v2 = ((int64_t)v1 >> 3) + this->f0x90_64;
        *(uint8_t *)v2 = *(uint8_t *)v2 | *(uint8_t *)(g_1422b1b00 + ((uint32_t)v1 & 7));
    }
    this->f0xa0_32 = this->f0xa0_32 + 1;
    return;
}
