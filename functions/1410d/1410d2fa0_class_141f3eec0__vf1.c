/* class_141f3eec0::vf1 @ 0x1410d2fa0
 * name: class_141f3eec0::vf1 (vtable); C name class_141f3eec0__vf1
 * 292 bytes, 18 blocks, 78 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141f3eec0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3eec0 vtable_141f3eec0 [code]
 * interface:
 *   signature: i32@rax class_141f3eec0__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eec0; /* likely: a class, its layout is in types.h; fields used here: f0x44_32, f0x48_8 */

// 0x1410d2fa0 class_141f3eec0__vf1 (292 bytes)
// likely: the result (heuristic)
int32_t class_141f3eec0__vf1(struct class_141f3eec0 *this, uint16_t a2, void *a3)
{
    uint64_t v1;
    float v2, v3, v4, v5;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (uint32_t)((int16_t)a2 / 5);
    if (a2 > 16) {
        return 31;
    }
    switch ((int64_t)(int16_t)a2) {
    case 0: case 5: case 10:
        *(uint32_u *)((void *)this + v1 * 20 + 8) = f32_to_i32_trunc(*(float_u *)a3);
        *(uint8_t *)((void *)this + v1 + 76) = 1;
        return 1;
    case 1: case 6: case 11:
        v2 = *(float_u *)a3;
        if (!(v2 >= -24.0f)) {
            v3 = -24.0f;
        } else {
            v3 = f32_min_x86(v2, 24.0f);
        }
        *(float_u *)((void *)this + v1 * 20 + 12) = v3;
        *(uint8_t *)((void *)this + v1 + 76) = 1;
        return 1;
    case 2: case 7: case 12:
        *(uint32_u *)((void *)this + v1 * 20 + 16) = *(uint32_u *)a3;
        *(uint8_t *)((void *)this + v1 + 76) = 1;
        return 1;
    case 3: case 8: case 13:
        *(uint32_u *)((void *)this + v1 * 20 + 20) = *(uint32_u *)a3;
        *(uint8_t *)((void *)this + v1 + 76) = 1;
        return 1;
    case 4: case 9: case 14:
        if (!f32_lessgreater(0.0f, *(float_u *)a3)) {
            *(uint8_t *)((void *)this + v1 * 20 + 24) = 0;
            *(uint8_t *)((void *)this + v1 + 76) = 1;
            return 1;
        }
        *(uint8_t *)((void *)this + v1 * 20 + 24) = 1;
        *(uint8_t *)((void *)this + v1 + 76) = 1;
        return 1;
    case 15:
        v4 = *(float_u *)a3;
        if (!(v4 >= -24.0f)) {
            v5 = -24.0f;
        } else {
            v5 = f32_min_x86(v4, 24.0f);
        }
        this->f0x44_f32 = v5;
        return 1;
    case 16:
        this->f0x48_8 = *(uint8_t *)a3;
        return 1;
    default:
        __unreachable();
    }
}
