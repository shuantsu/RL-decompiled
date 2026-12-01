/* sub_14135e140 @ 0x14135e140
 * 115 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e157 sub_14135ea40
 *   0x14135e189 sub_14135dce0
 *   0x14135e19b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2b8 g_14251f2b8 read|write 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135e140()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14135dce0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e140 sub_14135e140 (115 bytes)
// likely: that there is no result (heuristic)
void sub_14135e140(void)
{
    struct s_14135dce0_0 *v1;
    void *v2;

    if (*(uint64_u *)&g_14251f2b8 != 0) {
        sub_14135ea40(*(uint64_u *)&g_14251f2b8);
        v1 = *(ptr_u *)&g_14251f2b8;
        if (v1 != NULL) {
            sub_14135dce0(v1);
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, v1) /* likely */;
        }
        *(uint64_u *)&g_14251f2b8 = 0;
    }
    return;
}
