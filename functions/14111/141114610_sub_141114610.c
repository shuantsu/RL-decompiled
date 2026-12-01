/* sub_141114610 @ 0x141114610
 * 187 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114650 cos (import)
 *   0x141114681 sin (import)
 * tail calls:
 *   powf
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141114610(v128 a0@xmm0, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141114610 sub_141114610 (187 bytes)
// likely: the result (heuristic)
__regs_t sub_141114610(uint128_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    float v1;
    uint128_t v2, v5, v8;
    uint64_t v3, v4, v6, v7;

    v1 = f32_min_x86(f32_max_x86(as_f32((uint32_t)a1), 0.0f), 1.0f);
    v2 = insert128(a1, as_u32(v1), 0, 32);
    if (a2 > 6) {
        return __regs(/*rax*/ rax, /*xmm0*/ v2);
    }
    rax = (int32_t)a2;
    v3 = (uint64_t)*(uint32_u *)((rax << 2) + 0x1411146cc) + 0x140000000;
    switch (rax) {
    case 0:
        break;
    case 1:
        v4 = cos(v3, 0x140000000, v2, /*out xmm0*/ &v5) /* likely */;
        v6 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(1.0 - as_f64((uint64_t)v5)), 0, 64));
        return __regs(/*rax*/ v4, /*xmm0*/ insert128((uint128_t)v6, as_u32(as_f32((uint32_t)v6) * 0.5f), 0, 32));
    case 2:
        v7 = sin(v3, 0x140000000, v2, /*out xmm0*/ &v8) /* likely */;
        return __regs(/*rax*/ v7, /*xmm0*/ insert128(v8, as_u32((float)as_f64((uint64_t)v8)), 0, 32));
    case 3:
        v2 = insert128(a1, as_u32(v1 * v1), 0, 32);
        break;
    case 4:
        return __regs(/*rax*/ rax, /*xmm0*/ insert128(a1, as_u32(v1 * v1 * v1), 0, 32));
    case 5:
        return __regs(/*rax*/ rax, /*xmm0*/ (uint128_t)as_u32(f32_sqrt(v1)));
    case 6:
        return __tailcall(powf(v3, 0x140000000) /* likely */);
    default:
        __unreachable();
    }
    return __regs(/*rax*/ rax, /*xmm0*/ v2);
}
