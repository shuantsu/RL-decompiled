/* class_141f41390::vf1 @ 0x141104450
 * name: class_141f41390::vf1 (vtable); C name class_141f41390__vf1
 * 314 bytes, 16 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110450b powf (import)
 *   0x14110452d expf (import)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141f41390 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41390 vtable_141f41390 [code]
 * interface:
 *   signature: i32@rax class_141f41390__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41390; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32 */

// 0x141104450 class_141f41390__vf1 (314 bytes)
// likely: the result (heuristic)
int32_t class_141f41390__vf1(struct class_141f41390 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 8) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x14110458c) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x8_32 = *(uint32_u *)a3;
        return 1;
    case 1:
        this->f0xc_32 = *(uint32_u *)a3;
        return 1;
    case 2:
        this->f0x1c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 3:
        this->f0x10_32 = *(uint32_u *)a3;
        return 1;
    case 4:
        this->f0x14_32 = *(uint32_u *)a3;
        return 1;
    case 5:
        this->f0x18_32 = *(uint32_u *)a3;
        return 1;
    case 6:
        this->f0x20_f32 = f32_max_x86(1.0f - (1.0024788f - as_f32((uint32_t)expf(v2, 0x140000000) /* likely */)), 0.0001f);
        return 1;
    case 7:
        this->f0x28_32 = *(int16_u *)a3;
        return 1;
    case 8:
        this->f0x24_8 = *(uint16_u *)a3 == 1;
        break;
    default:
        __unreachable();
    }
    return 1;
}
