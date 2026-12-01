/* sub_141463260 @ 0x141463260
 * 608 bytes, 20 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141463469 sqrtf (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141463260(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141463260 sub_141463260 (608 bytes)
// likely: the result (heuristic)
__regs_t sub_141463260(uint128_t a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v19, v23;
    uint64_t v2, v21;
    uint32_t v12, v13, v14, v15, v16, v17, v18;
    uint128_t v20, v22;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = as_f32(a8);
    if (!(v1 >= a2)) {
        v2 = ((uint64_t)ret_addr & 0xffffffffffffff00) | 0;
        return __regs(/*rax*/ v2, /*xmm0*/ a1);
    }
    v3 = as_f32(a6);
    if (!(v3 > v1)) {
        v2 = ((uint64_t)ret_addr & 0xffffffffffffff00) | 0;
        return __regs(/*rax*/ v2, /*xmm0*/ a1);
    }
    v4 = as_f32(a5);
    v5 = as_f32(a7);
    v6 = a3 - as_f32((uint32_t)a1);
    v7 = v4 - a3;
    v8 = v5 - v4;
    v9 = v1 - v3;
    v10 = v3 - a2;
    v11 = v10 * v8 - (v4 - as_f32((uint32_t)a1)) * v9;
    v12 = v11 > 0.0f;
    v13 = (v3 - a4) * v8 - v9 * v7 > 0.0f;
    v14 = v12 & v13;
    v15 = (a4 - a2) * (v5 - a3) - (v1 - a4) * v6 > 0.0f;
    if ((v15 & v14) == 0) {
        v16 = v13 ^ 1;
        v17 = (v12 ^ 1) & v16;
        v18 = v15 ^ 1;
        if ((v18 & v17) == 0) {
            v19 = a2 - (a4 + a4) + v3;
            if (f32_unordered(v19, 0.0f) || f32_lessgreater(v19, 0.0f)) {
                if (!(a4 * a4 - (v3 - v1) * a2 - (v1 + v1) * a4 + v3 * v1 > 0.0f)) {
                    v20 = 0;
                    v21 = v14;
                } else {
                    v20 = sqrtf(v17, v18, v16, v8, /*out rax*/ &v21) /* likely */;
                }
                v22 = insert128(v20, as_u32((as_f32((uint32_t)v20) + a2 - a4) / v19), 0, 32);
            } else if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
                v22 = (uint128_t)as_u32((v1 - a2) / v10);
                v21 = v14;
            } else {
                v22 = 0xbf800000;
                v21 = v14;
            }
            v23 = v6 * as_f32((uint32_t)v22) + as_f32((uint32_t)a1);
            v2 = (v21 & 0xffffffffffffff00) | (uint8_t)(v5 > (v7 * as_f32((uint32_t)v22) + a3 - v23) * as_f32((uint32_t)v22) + v23);
        } else {
            v2 = ((uint64_t)v14 & 0xffffffffffffff00) | 0;
            v22 = (uint128_t)as_u32(v11);
        }
    } else {
        v2 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        v22 = (uint128_t)as_u32(v11);
    }
    return __regs(/*rax*/ v2, /*xmm0*/ v22);
}
