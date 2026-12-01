/* sub_141761d80 @ 0x141761d80
 * 96 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141761da2 fopen (import)
 *   0x141761dc1 sub_141761df0
 *   0x141761dcc fclose (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420104e0 "wb"
 * interface:
 *   signature: i64@rax sub_141761d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761df0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141761df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141761d80 sub_141761d80 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_141761d80(struct s_141761df0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a3 == 0) {
        a3 = (uint64_t)"wb";
    }
    v1 = fopen(a2, a3) /* likely */;
    if (v1 != 0) {
        v2 = sub_141761df0(a1, v1) /* likely */;
        fclose(v1) /* likely */;
        return (uint8_t)v2;
    }
    return v1;
}
