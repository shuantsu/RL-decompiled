/* sub_14015bfd0 @ 0x14015bfd0
 * 143 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015c028 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142007d70 g_142007d70 read|addr|arg|indexed 4
 * interface:
 *   signature: f64@xmm0 sub_14015bfd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015bfd0 sub_14015bfd0 (143 bytes)
// likely: the result (heuristic)
double sub_14015bfd0(void *a1, uint64_t a2, int32_t a3)
{
    uint128_t v1, v4;
    double v2;
    uint64_t v3;

    v1 = v_fsub64x2(((uint128_t)0x45300000 << 96) | (((uint128_t)(uint32_t)(a2 >> 32) << 64) | (((uint64_t)0x43300000 << 32) | (uint32_t)a2)), u128(0x4530000000000000, 0x4330000000000000));
    v2 = (double)(int64_t)(uint64_t)*(uint32_u *)(g_142007d70 + ((int64_t)a3 << 2)) * as_f64((uint64_t)v_fadd64x2(v_shuffle32x4(v1, v1, 2, 3, 0, 1), v1));
    v3 = VCALL(a1, 1)(a1, g_142007d70) /* likely */;
    v4 = v_fsub64x2(((uint128_t)0x45300000 << 96) | (((uint128_t)(uint32_t)(v3 >> 32) << 64) | (((uint64_t)0x43300000 << 32) | (uint32_t)v3)), u128(0x4530000000000000, 0x4330000000000000));
    return v2 / as_f64((uint64_t)v_fadd64x2(v_shuffle32x4(v4, v4, 2, 3, 0, 1), v4));
}
