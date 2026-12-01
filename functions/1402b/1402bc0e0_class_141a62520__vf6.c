/* class_141a62520::vf6 @ 0x1402bc0e0
 * name: class_141a62520::vf6 (vtable); C name class_141a62520__vf6
 * 260 bytes, 16 blocks, 65 instructions; found by Pointer (Medium confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62520 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: void class_141a62520__vf6(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x5a4_32 */

// 0x1402bc0e0 class_141a62520__vf6 (260 bytes)
// likely: that there is no result (heuristic)
void class_141a62520__vf6(struct class_141a62520 *this, uint32_t a2, float a3, uint64_t a4)
{
    if ((int32_t)a4 < 0) {
        return;
    }
    if ((int32_t)a4 > 2) {
        if ((int32_t)a4 > 5) {
            return;
        }
        if (a2 == 2) {
            *(float_u *)((void *)this + (((int64_t)(int32_t)a4 + 13) << 6)) = a3;
            this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)4 << ((uint8_t)(a4 * 3) & 0x1f));
        } else {
            if (a2 == 3) {
                *(float_u *)((void *)this + ((int64_t)(int32_t)a4 << 6) + 828) = a3;
                this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)1 << ((uint32_t)(a4 * 3) & 0x1f));
                return;
            }
            if (a2 == 4) {
                *(float_u *)((void *)this + ((int64_t)(int32_t)a4 << 6) + 836) = a3;
                this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)2 << ((uint8_t)(a4 * 3) & 0x1f));
                return;
            }
        }
    } else {
        if (a2 == 2) {
            *(float_u *)((void *)this + ((int64_t)(int32_t)a4 << 2) + 864) = a3;
            this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)4 << ((uint8_t)(a4 * 3) & 0x1f));
            return;
        }
        if (a2 == 3) {
            *(float_u *)((void *)this + ((int64_t)(int32_t)a4 << 2) + 848) = a3;
            this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)1 << ((uint32_t)(a4 * 3) & 0x1f));
            return;
        }
        if (a2 == 4) {
            *(float_u *)((void *)this + ((int64_t)(int32_t)a4 << 2) + 880) = a3;
            this->f0x5a4_32 = this->f0x5a4_32 | ((uint32_t)2 << ((uint8_t)(a4 * 3) & 0x1f));
            return;
        }
    }
    return;
}
