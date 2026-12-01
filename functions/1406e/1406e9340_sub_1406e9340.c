/* sub_1406e9340 @ 0x1406e9340
 * 97 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e9350 sub_1406e1bf0
 *   0x1406e935d sub_1406e3840
 *   0x1406e9379 sub_1406e93b0
 *   0x1406e9390 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406e9340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1bf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1406e3840_1; /* likely: accessed elsewhere (types.h) */

struct s_1406e1bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e9340 sub_1406e9340 (97 bytes)
// likely: that there is no result (heuristic)
void sub_1406e9340(struct s_1406e1bf0_0 *a1, struct s_1406e3840_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_1406e1bf0(a1);
    sub_1406e3840(&local_18, a2);
    sub_1406e93b0(a1, &local_18, sub_1406d7ca0, sub_1406d7c90);
    local_10 = 0;
    v1 = local_18;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
