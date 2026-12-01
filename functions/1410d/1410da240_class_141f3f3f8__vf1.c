/* class_141f3f3f8::vf1 @ 0x1410da240
 * name: class_141f3f3f8::vf1 (vtable); C name class_141f3f3f8__vf1
 * 622 bytes, 37 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410da2ce powf (import)
 *   0x1410da30a powf (import)
 *   0x1410da345 powf (import)
 *   0x1410da381 powf (import)
 *   0x1410da3fb powf (import)
 *   0x1410da434 powf (import)
 * structure: 8 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 24 loads from read-only memory folded
 * class: class_141f3f3f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3f3f8 vtable_141f3f3f8 [code]
 * interface:
 *   signature: i32@rax class_141f3f3f8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f3f8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_8, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_8, f0x44_32, f0x48_32, … (20 in all) */

// 0x1410da240 class_141f3f3f8__vf1 (622 bytes)
// likely: the result (heuristic)
int32_t class_141f3f3f8__vf1(struct class_141f3f3f8 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v8;
    float v3, v4, v5, v6;
    uint32_t v7;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 <= 19) {
        v2 = (uint64_t)*(uint32_u *)((v1 << 2) + 0x1410da4b0) + 0x140000000;
        switch (v1) {
        case 0:
            this->f0x44_32 = *(uint32_u *)a3;
            break;
        case 1:
            this->f0x54_8 = *(uint8_t *)a3;
            break;
        case 2:
            this->f0x55_8 = *(uint8_t *)a3;
            break;
        case 3:
            this->f0x48_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 4:
            this->f0x4c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 5:
            this->f0x50_32 = *(uint32_u *)a3;
            break;
        case 6:
            this->f0x24_8 = *(uint8_t *)a3;
            break;
        case 7:
            this->f0x1c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 8:
            this->f0x20_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 9:
            this->f0xc_32 = f32_to_i64_trunc(*(float_u *)a3);
            break;
        case 10:
            v3 = *(float_u *)a3;
            if (!(v3 >= -24.0f)) {
                v4 = -24.0f;
            } else {
                v4 = f32_min_x86(v3, 24.0f);
            }
            this->f0x10_f32 = v4;
            break;
        case 11:
            this->f0x14_32 = *(uint32_u *)a3;
            break;
        case 12:
            this->f0x18_32 = *(uint32_u *)a3;
            break;
        case 13:
            this->f0x40_8 = *(uint8_t *)a3;
            break;
        case 14:
            this->f0x38_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 15:
            this->f0x3c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
            break;
        case 16:
            this->f0x28_32 = f32_to_i64_trunc(*(float_u *)a3);
            break;
        case 17:
            v5 = *(float_u *)a3;
            if (!(v5 >= -24.0f)) {
                v6 = -24.0f;
            } else {
                v6 = f32_min_x86(v5, 24.0f);
            }
            this->f0x2c_f32 = v6;
            break;
        case 18:
            this->f0x30_32 = *(uint32_u *)a3;
            break;
        case 19:
            this->f0x34_32 = *(uint32_u *)a3;
            break;
        default:
            __unreachable();
        }
    }
    v7 = (int16_t)a2 / 8;
    v8 = v7 + (uint64_t)this + 8;
    *(uint8_t *)v8 = *(uint8_t *)v8 | ((uint32_t)1 << (((int16_t)a2 - (v7 << 3)) & 0x1f));
    return 1;
}
