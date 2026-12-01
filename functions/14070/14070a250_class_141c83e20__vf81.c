/* class_141c83e20::vf81 @ 0x14070a250
 * name: class_141c83e20::vf81 (vtable); C name class_141c83e20__vf81
 * 51 bytes, 6 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c83e20 (slot 81, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 81 of 0x141c83e20 vtable_141c83e20 [code]
 * interface:
 *   signature: i32@rax class_141c83e20__vf81(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c83e20::vf93 at 0x140724c93, through class_141c83e20::vf81
 */
struct class_141c83e20; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x14070a250 class_141c83e20__vf81 (51 bytes)
// likely: the result (heuristic)
int32_t class_141c83e20__vf81(struct class_141c83e20 *this, float a2)
{
    int32_t v1, v5;
    void *v2;
    uint32_t v3, v4;

    v1 = this->f0xd0_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0xc8_64;
    if (!(a2 > *(float_u *)v2)) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v3 = 0xffffffff;
        while (a2 >= *(float_u *)v2) {
            v3 = v4;
            v5 = v4 + 1;
            if (v5 >= v1) break;
            v2 = v2 + 20;
            v4 = v5;
        }
    }
    return v3;
}
