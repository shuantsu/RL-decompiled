/* class_141f3fba0::vf1 @ 0x1410e9e40
 * name: class_141f3fba0::vf1 (vtable); C name class_141f3fba0__vf1
 * 313 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e9f13 powf (import)
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * class: class_141f3fba0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3fba0 vtable_141f3fba0 [code]
 * interface:
 *   signature: i32@rax class_141f3fba0__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fba0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_8, f0x15_8, f0x18_32, f0x1c_8, f0x1d_8 */

// 0x1410e9e40 class_141f3fba0__vf1 (313 bytes)
// likely: the result (heuristic)
int32_t class_141f3fba0__vf1(struct class_141f3fba0 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6;

    v1 = (int16_t)a2;
    if (a2 > 5) {
        return 31;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410e9f7c) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x18_32 = *(uint32_u *)a3;
        this->f0x1d_8 = 1;
        return 1;
    case 1:
        v3 = *(float_u *)a3;
        if (!(v3 >= 0.0f)) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(v3, 100.0f);
        }
        this->f0x15_8 = 1;
        this->f0x8_f32 = v4 * 0.01f;
        return 1;
    case 2:
        v5 = *(float_u *)a3;
        if (!(v5 >= 0.0f)) {
            v6 = 0.0f;
        } else {
            v6 = f32_min_x86(v5, 100.0f);
        }
        this->f0xc_f32 = v6 * 0.01f;
        return 1;
    case 3:
        this->f0x10_32 = (uint32_t)powf(0x140000000, v1, a3, v2) /* likely */;
        return 1;
    case 4:
        if (!f32_lessgreater(0.0f, *(float_u *)a3)) {
            this->f0x15_8 = 1;
            this->f0x14_8 = 0;
            return 1;
        }
        this->f0x14_8 = 1;
        this->f0x15_8 = 1;
        return 1;
    case 5:
        this->f0x1c_8 = *(uint8_t *)a3;
        this->f0x1d_8 = 1;
        return 1;
    default:
        __unreachable();
    }
}
