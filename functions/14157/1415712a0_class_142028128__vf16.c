/* class_142028128::vf16 @ 0x1415712a0
 * name: class_142028128::vf16 (vtable); C name class_142028128__vf16
 * 135 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415712d6 sub_141571120
 *   0x141571302 sub_14163e590
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 16, overrides sub_14163e590) [likely]
 * vtable slots:
 *   slot 16 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i64@rax class_142028128__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x40_64 */

// 0x1415712a0 class_142028128__vf16 (135 bytes)
// likely: the result (heuristic)
void *class_142028128__vf16(struct class_142028128 *this, void *a2, uint64_t a3)
{
    uint64_t v1;
    int64_t v2;
    uint32_t v3, v4, v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (uint32_t)a3;
    *(uint32_u *)a2 = 0;
    if (v1 <= this->f0x40_64) {
        sub_141571120((void *)this + 64, &shadow_0, v1 - 1);
        v2 = shadow_0;
        if (v2 >= 0) {
            v3 = v2 + 1;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        a3 = shadow_2;
    }
    v4 = this->f0x40_32;
    if ((uint32_t)a3 >= v4) {
        a3 = (uint32_t)a3 - v4;
    }
    v5 = *(uint32_u *)sub_14163e590(this, &shadow_0, a3);
    *(uint32_u *)a2 = v5;
    if (v5 == 0) {
        return a2;
    }
    v3 = v5 + this->f0x40_32;
    *(uint32_u *)a2 = v3;
    return a2;
}
