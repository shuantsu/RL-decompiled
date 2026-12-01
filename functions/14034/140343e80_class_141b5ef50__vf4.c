/* class_141b5ef50::vf4 @ 0x140343e80
 * name: class_141b5ef50::vf4 (vtable); C name class_141b5ef50__vf4
 * 139 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * class: class_141b5ef50 (slot 4, overrides sub_1402db660; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141b5ef50 vtable_141b5ef50 [code]
 *   slot 4 of 0x141d66308 vtable_141d66308 [code]
 *   slot 4 of 0x141eef708 vtable_141eef708 [code]
 * interface:
 *   signature: i32@rax class_141b5ef50__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ef50; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_32, f0xa4_32 */

// 0x140343e80 class_141b5ef50__vf4 (139 bytes)
// likely: the result (heuristic)
int32_t class_141b5ef50__vf4(struct class_141b5ef50 *this, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5;
    int32_t v3;

    *(uint32_u *)a2 = 0;
    if (a3 < 2) {
        return 0;
    }
    v1 = 1;
    v2 = 0;
    for (;;) {
        if (v1 == 0) break;
        v3 = this->f0xa4_32;
        if (v3 >= (int32_t)this->f0xa0_32) {
            this->f0x3c_32 = 1;
            break;
        }
        if ((*(uint8_t *)(g_1422b1b00 + ((uint32_t)v3 & 7)) & *(uint8_t *)(((int64_t)v3 >> 3) + this->f0x90_64)) != 0) {
            *(uint32_u *)a2 = v2 | v1;
        }
        this->f0xa4_32 = this->f0xa4_32 + 1;
        v4 = v1 << 1;
        v5 = *(uint32_u *)a2;
        if (v5 + v4 >= a3) {
            return v5;
        }
        v1 = v4;
        v2 = v5;
    }
    return v2;
}
