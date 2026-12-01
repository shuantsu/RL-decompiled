/* sub_141287310 @ 0x141287310
 * 104 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141287325 __chkstk
 *   0x141287333 sub_140278d80
 *   0x14128733e sub_1411f31e0
 *   0x141287348 sub_140278d80
 *   0x141287359 sub_1412d4280
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141287310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141287310 sub_141287310 (104 bytes)
// likely: the result (heuristic)
int32_t sub_141287310(struct s_140278d80_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    __chkstk();
    v1 = sub_140278d80(a1);
    v2 = sub_1411f31e0(a1);
    v3 = sub_140278d80(a1);
    sub_1412d4280(v3 + 4, (uint32_t)v2, a2, *(uint32_u *)v1);
    return 1;
}
