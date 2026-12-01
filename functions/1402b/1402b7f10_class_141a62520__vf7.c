/* class_141a62520::vf7 @ 0x1402b7f10
 * name: class_141a62520::vf7 (vtable); C name class_141a62520__vf7
 * 144 bytes, 16 blocks, 41 instructions; found by Pointer (Medium confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62520 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: f32@xmm0 class_141a62520__vf7(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h */

// 0x1402b7f10 class_141a62520__vf7 (144 bytes)
// likely: the result (heuristic)
float class_141a62520__vf7(struct class_141a62520 *this, uint32_t a2, int32_t a3)
{
    uint32_t v1;

    if (a3 < 0) {
        return 0.0f;
    }
    if (a3 > 2) {
        if (a3 > 5) {
            return 0.0f;
        }
        if (a2 == 2) {
            v1 = *(uint32_u *)((void *)this + (((int64_t)a3 + 13) << 6));
        } else {
            if (a2 == 3) {
                return *(float_u *)((void *)this + ((int64_t)a3 << 6) + 828);
            }
            if (a2 == 4) {
                return *(float_u *)((void *)this + ((int64_t)a3 << 6) + 836);
            }
            v1 = 0;
        }
    } else {
        if (a2 == 2) {
            return *(float_u *)((void *)this + ((int64_t)a3 << 2) + 864);
        }
        if (a2 == 3) {
            return *(float_u *)((void *)this + ((int64_t)a3 << 2) + 848);
        }
        if (a2 == 4) {
            return *(float_u *)((void *)this + ((int64_t)a3 << 2) + 880);
        }
        v1 = 0;
    }
    return as_f32(v1);
}
