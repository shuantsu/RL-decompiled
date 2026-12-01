/* class_141f40f80::vf1 @ 0x141100280
 * name: class_141f40f80::vf1 (vtable); C name class_141f40f80__vf1
 * 784 bytes, 41 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100337 powf (import)
 *   0x141100378 powf (import)
 *   0x1411003e1 powf (import)
 *   0x141100422 powf (import)
 *   0x141100463 powf (import)
 *   0x1411004a4 powf (import)
 *   0x1411004e6 powf (import)
 *   0x141100528 powf (import)
 *   0x14110057b powf (import)
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 32 loads from read-only memory folded
 * class: class_141f40f80 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f40f80 vtable_141f40f80 [code]
 * interface:
 *   signature: i32@rax class_141f40f80__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

// 0x141100280 class_141f40f80__vf1 (784 bytes)
// likely: the result (heuristic)
int32_t class_141f40f80__vf1(struct class_141f40f80 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    float v3, v4, v5, v6;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 34) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)(v1 + 0x1411005cc) << 2) + 0x141100590) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x8_32 = *(uint32_u *)a3;
        return 1;
    case 1:
        this->f0xc_32 = *(uint32_u *)a3;
        return 1;
    case 2:
        v3 = *(float_u *)a3;
        if (!(v3 >= 0.0f)) {
            v4 = 0.0f;
        } else {
            v4 = f32_min_x86(v3, 180.0f);
        }
        this->f0x10_f32 = v4;
        return 1;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 24: case 25: case 26: case 27: case 28: case 29:
        break;
    case 10:
        this->f0x14_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 11:
        this->f0x18_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 20:
        this->f0x20_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 21:
        this->f0x24_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 22:
        this->f0x28_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 23:
        this->f0x2c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 30:
        this->f0x30_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 31:
        this->f0x34_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        return 1;
    case 32:
        this->f0x38_32 = *(uint32_u *)a3;
        return 1;
    case 33:
        v5 = *(float_u *)a3;
        if (!(v5 >= 0.0f)) {
            v6 = 0.0f;
        } else {
            v6 = f32_min_x86(v5, 180.0f);
        }
        this->f0x1c_f32 = v6;
        return 1;
    case 34:
        this->f0x3c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        break;
    default:
        __unreachable();
    }
    return 1;
}
