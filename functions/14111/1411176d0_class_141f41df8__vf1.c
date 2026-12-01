/* class_141f41df8::vf1 @ 0x1411176d0
 * name: class_141f41df8::vf1 (vtable); C name class_141f41df8__vf1
 * 133 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117723 powf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141f41df8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41df8 vtable_141f41df8 [code]
 * interface:
 *   signature: i32@rax class_141f41df8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41df8; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xc_32, f0x10_32, f0x14_8, f0x18_32 */

// 0x1411176d0 class_141f41df8__vf1 (133 bytes)
// likely: the result (heuristic)
int32_t class_141f41df8__vf1(struct class_141f41df8 *this, int16_t a2, void *a3)
{
    if (a2 == 0) {
        this->f0x18_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 1;
        return 1;
    }
    if (a2 == 1) {
        this->f0xc_32 = (uint32_t)powf((uint32_t)((int32_t)a2 - 1), *(float_u *)a3 * 0.05f) /* likely */;
        this->f0x14_8 = 1;
        this->f0x8_8 = this->f0x8_8 | 2;
        return 1;
    }
    if (a2 == 2) {
        this->f0x10_32 = *(uint32_u *)a3;
        this->f0x8_8 = this->f0x8_8 | 4;
        this->f0x14_8 = 1;
        return 1;
    }
    return 31;
}
