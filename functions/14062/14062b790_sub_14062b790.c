/* sub_14062b790 @ 0x14062b790
 * 70 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062b7ad log10f (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14062b790(i64 a0@rcx (unused), v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486b8; /* likely: a class, its layout is in types.h */

// 0x14062b790 sub_14062b790 (70 bytes)
// likely: the result (heuristic)
__regs_t sub_14062b790(struct class_141e486b8 *a1, uint128_t a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1;
    uint128_t v2, v3;
    float v4;
    int32_t v5;

    if (!(as_f32((uint32_t)a2) > 0.0f)) {
        v1 = 0xffffd8f0;
        v2 = 0;
    } else {
        v3 = log10f(a2) /* likely */;
        v4 = as_f32((uint32_t)v3) * 2000.0f;
        v2 = insert128(v3, as_u32(v4), 0, 32);
        v5 = f32_to_i32_trunc(v4);
        if (v5 < -10000) {
            v1 = 0xffffd8f0;
        } else {
            v1 = v5 < (int32_t)r8 ? (uint32_t)v5 : (uint32_t)r8;
        }
    }
    return __regs(/*rax*/ v1, /*xmm0*/ v2);
}
