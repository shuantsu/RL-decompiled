/* class_141c7ad58::vf187 @ 0x1406e7f50
 * name: class_141c7ad58::vf187 (vtable); C name class_141c7ad58__vf187
 * 114 bytes, 15 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c7ad58 (slot 187, overrides class_141c7a738::vf187) [likely]
 * vtable slots:
 *   slot 187 of 0x141c7ad58 vtable_141c7ad58 [code]
 * interface:
 *   signature: i32@rax class_141c7ad58__vf187(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ad58::vf92 at 0x1406e255d, through class_141c7ad58::vf187
 */
struct class_141c7ad58; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x330_64 */

// 0x1406e7f50 class_141c7ad58__vf187 (114 bytes)
// likely: the result (heuristic)
int32_t class_141c7ad58__vf187(struct class_141c7ad58 *this, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    uint8_t v3;

    v1 = a6;
    v2 = a3;
    v3 = *(uint8_t *)(v2 + this->f0x310_64);
    if ((uint32_t)a3 != a5 || v1 != 0) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (a2 == a4) {
        if (v3 == 0 || v4 == 0 || *(uint8_t *)(v2 + this->f0x330_64) != 0) {
            v5 = 0;
            if (v3 != 0) {
                if (v5 != 0 && v4 != 0) {
                    return 1;
                }
            }
            return 0;
        }
    }
    v5 = 1;
    if (v3 != 0) {
        if (v5 != 0 && v4 != 0) {
            return 1;
        }
    }
    return 0;
}
