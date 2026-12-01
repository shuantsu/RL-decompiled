/* sub_141267dc0 @ 0x141267dc0
 * 146 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141267dd9 __chkstk
 *   0x141267df2 sub_14126f3c0
 *   0x141267dfa sub_14126f0e0
 *   0x141267e0d sub_1412141c0
 *   0x141267e20 sub_141267f30
 *   0x141267e2a sub_14126efa0
 *   0x141267e32 sub_141214fd0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141267dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141267f30_2; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141267dc0 sub_141267dc0 (146 bytes)
// likely: the result (heuristic)
int32_t sub_141267dc0(struct s_141214fd0_0 *a1, struct s_1412141c0_1 *a2, struct s_141267f30_2 *a3, struct s_14126efa0_0 *a4)
{
    struct s_1412141c0_0 *v1;
    uint32_t v2;

    __chkstk();
    sub_14126f3c0(a4);
    v1 = (struct s_1412141c0_0 *)sub_14126f0e0(a4);
    if (v1 == NULL) {
        v2 = 0;
    } else if (sub_1412141c0(v1, a2) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_141267f30(a1, v1, a3);
    }
    sub_14126efa0(a4);
    sub_141214fd0(a1);
    return v2;
}
