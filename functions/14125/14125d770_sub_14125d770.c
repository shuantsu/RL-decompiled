/* sub_14125d770 @ 0x14125d770
 * 63 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d777 __chkstk
 *   0x14125d784 d2i_ECParameters
 *   0x14125d79f sub_1411f9cb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14125d770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d770 sub_14125d770 (63 bytes)
// likely: the result (heuristic)
struct s_1402790a0_0 *sub_14125d770(struct s_1411f9cb0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)d2i_ECParameters(0, a2, a3);
    if (v1 != NULL) {
        sub_1411f9cb0(a1, 408, v1);
        return (struct s_1402790a0_0 *)1;
    }
    return v1;
}
