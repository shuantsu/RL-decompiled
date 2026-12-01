/* sub_140e30fc0 @ 0x140e30fc0
 * 306 bytes, 12 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e31063 sinf (import)
 *   0x140e310a1 sinf (import)
 *   0x140e310bd rand (import)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i16@rax sub_140e30fc0(i8 a0@rcx, i8 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e30fc0 sub_140e30fc0 (306 bytes)
// likely: the result (heuristic)
__regs_t sub_140e30fc0(uint64_t a1, uint8_t a2, uint128_t a3, float a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t v1, v2, v3, v4, v5;
    float v6, v7;
    uint64_t v8;

    if ((uint8_t)a1 > 6) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    switch ((uint64_t)(uint8_t)a1) {
    case 0:
        return __regs(/*rax*/ (uint16_t)((uint32_t)a2 * 655), /*xmm0*/ xmm0);
    case 1:
        v1 = v_sitof32x4((uint128_t)a2);
        return __regs(/*rax*/ (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)a3) / a4 * as_f32((uint32_t)v1) * 655.0f), /*xmm0*/ v1);
    case 2:
        v2 = v_sitof32x4((uint128_t)a2);
        return __regs(/*rax*/ (uint16_t)f32_to_i32_trunc((1.0f - as_f32((uint32_t)a3) / a4) * as_f32((uint32_t)v2) * 655.0f), /*xmm0*/ v2);
    case 3:
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a4 * 1.5707964f), 0, 32);
        break;
    case 4:
        v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a4 * 1.5707964f + 1.5707964f), 0, 32);
        v5 = sinf(v4, 0x140000000, 0) /* likely */;
        v6 = (float)(int32_t)(uint32_t)a2;
        v7 = as_f32((uint32_t)v5) * v6 * 655.0f;
        return __regs(/*rax*/ (uint16_t)f32_to_i32_trunc(v7), /*xmm0*/ insert128(v5, as_u32(v7), 0, 32));
    case 5:
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) / a4 * 3.1415927f), 0, 32);
        break;
    case 6:
        v8 = rand(a1, 0x140000000, 0) /* likely */;
        xmm0 = v_sitof32x4((uint128_t)((uint32_t)a2 * 655));
        return __regs(/*rax*/ (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) / 32767.0f * as_f32((uint32_t)xmm0)), /*xmm0*/ xmm0);
    default:
        __unreachable();
    }
    v5 = sinf(v3, 0x140000000, 0) /* likely */;
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2));
    v7 = as_f32((uint32_t)v5) * v6 * 655.0f;
    return __regs(/*rax*/ (uint16_t)f32_to_i32_trunc(v7), /*xmm0*/ insert128(v5, as_u32(v7), 0, 32));
}
