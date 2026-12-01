/* sub_14129d730 @ 0x14129d730
 * 90 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d73b __chkstk
 *   0x14129d746 sub_141201a10
 *   0x14129d756 sub_14129d790
 *   0x14129d763 sub_141201550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14129d730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x14129d730 sub_14129d730 (90 bytes)
// likely: the result (heuristic)
struct s_1411ec580_0 *sub_14129d730(void *a1, void *a2, int32_t a3)
{
    struct s_1411ec580_0 *v1;

    __chkstk();
    v1 = (struct s_1411ec580_0 *)sub_141201a10(a1, a2, (uint32_t)a3);
    if ((uint32_t)sub_14129d790(v1, 3) == 1) {
        return v1;
    }
    sub_141201550(v1);
    *(uint64_u *)a1 = 0;
    return NULL;
}
