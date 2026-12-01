/* class_141f3eab0::vf1 @ 0x1410ce240
 * name: class_141f3eab0::vf1 (vtable); C name class_141f3eab0__vf1
 * 277 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ce305 powf (import)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141f3eab0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3eab0 vtable_141f3eab0 [code]
 * interface:
 *   signature: i32@rax class_141f3eab0__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eab0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_8, f0x1c_32, f0x20_8, f0x21_8, f0x22_8 */

// 0x1410ce240 class_141f3eab0__vf1 (277 bytes)
// likely: the result (heuristic)
int32_t class_141f3eab0__vf1(struct class_141f3eab0 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4;

    v1 = (int16_t)a2;
    if (a2 > 6) {
        return 31;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410ce358) + 0x140000000;
    switch (v1) {
    case 0:
        v3 = *(float_u *)a3;
        if (!(v3 >= -96.3f)) {
            v4 = -96.3f;
        } else {
            v4 = f32_min_x86(v3, 0.0f);
        }
        this->f0x8_32 = as_u32(v4);
        this->f0x18_8 = 1;
        return 1;
    case 1:
        this->f0xc_32 = *(uint32_u *)a3;
        this->f0x18_8 = 1;
        return 1;
    case 2:
        this->f0x1c_32 = *(uint32_u *)a3;
        this->f0x22_8 = 1;
        return 1;
    case 3:
        this->f0x10_32 = *(uint32_u *)a3;
        this->f0x18_8 = 1;
        return 1;
    case 4:
        this->f0x14_32 = (uint32_t)powf(0x140000000, v2) /* likely */;
        this->f0x18_8 = 1;
        return 1;
    case 5:
        this->f0x20_8 = *(uint8_t *)a3;
        this->f0x22_8 = 1;
        return 1;
    case 6:
        this->f0x21_8 = *(uint8_t *)a3;
        this->f0x22_8 = 1;
        return 1;
    default:
        __unreachable();
    }
}
