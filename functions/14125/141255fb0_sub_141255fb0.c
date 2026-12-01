/* sub_141255fb0 @ 0x141255fb0
 * 77 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141255fbb __chkstk
 *   0x141255fcb sub_1411f2270
 * tail calls:
 *   sub_141256000
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141255fb0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141255fb0 sub_141255fb0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_141255fb0(struct s_1411ec790_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1412376b0_1 *v1;

    __chkstk();
    v1 = (struct s_1412376b0_1 *)sub_1411f2270(a2);
    if (v1 != NULL) {
        return sub_141256000(a1, v1, a3);
    }
    return 0xfffffffe;
}
