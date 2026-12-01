/* class_141f403d8::vf1 @ 0x1410fa010
 * name: class_141f403d8::vf1 (vtable); C name class_141f403d8__vf1
 * 317 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fa09d powf (import)
 *   0x1410fa0de powf (import)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141f403d8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f403d8 vtable_141f403d8 [code]
 * interface:
 *   signature: i32@rax class_141f403d8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f403d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x68_8 */

// 0x1410fa010 class_141f403d8__vf1 (317 bytes)
// likely: the result (heuristic)
int32_t class_141f403d8__vf1(struct class_141f403d8 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = (int16_t)a2;
    if (a2 > 7) {
        *(uint32_u *)((void *)this + (v1 << 2) + 8) = *(uint32_u *)a3;
        this->f0x68_8 = 1;
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410fa150) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x8_32 = *(uint32_u *)a3;
        return 1;
    case 1:
        this->f0xc_32 = *(uint32_u *)a3;
        return 1;
    case 2:
        this->f0x18_32 = *(uint32_u *)a3;
        this->f0x68_8 = 1;
        return 1;
    case 3:
        this->f0x10_32 = (uint32_t)powf(v1, v2, a3, 0x140000000) /* likely */;
        return 1;
    case 4:
        this->f0x14_32 = (uint32_t)powf(v1, v2, a3, 0x140000000) /* likely */;
        return 1;
    case 5:
        this->f0x1c_32 = *(uint32_u *)a3;
        this->f0x68_8 = 1;
        return 1;
    case 6:
        v3 = *(uint8_t *)a3;
        this->f0x68_8 = 1;
        this->f0x20_32 = v3 != 0;
        return 1;
    case 7:
        this->f0x24_32 = *(uint32_u *)a3;
        this->f0x68_8 = 1;
        return 1;
    default:
        __unreachable();
    }
}
