/* sub_141264bb0 @ 0x141264bb0
 * 119 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264bbb __chkstk
 *   0x141264bd1 sub_1412ba990
 *   0x141264bef sub_1411ec200
 *   0x141264c0e sub_1411ec620
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141264bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

// 0x141264bb0 sub_141264bb0 (119 bytes)
// likely: the result (heuristic)
uint64_t sub_141264bb0(void *a1, uint64_t a2)
{
    struct s_1411ec200_0 *v1;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v1 = (struct s_1411ec200_0 *)sub_1412ba990();
        *(ptr_u *)a1 = v1;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
    }
    if ((int32_t)sub_1411ec200(v1, a2) < 0) {
        return (uint32_t)sub_1411ec620(*(uint64_u *)a1, a2) != 0;
    }
    return 1;
}
