/* sub_1412f25c0 @ 0x1412f25c0
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f25d0 __chkstk
 *   0x1412f25e1 sub_141214820
 *   0x1412f2607 sub_1412f29c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f25c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f25c0 sub_1412f25c0 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1412f25c0(struct s_1404e7ad0_0 *a1, struct s_14126efa0_0 *a2, void *a3)
{
    uint32_t v1;

    __chkstk();
    v1 = (int32_t)sub_141214820(a1) > 2048 ? (uint32_t)128 : 64;
    return sub_1412f29c0(a1, v1, a2, 1, a3);
}
