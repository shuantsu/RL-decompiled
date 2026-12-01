/* sub_1412841a0 @ 0x1412841a0
 * 86 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412841a7 __chkstk
 *   0x1412841b6 sub_1412397e0
 *   0x1412841d4 sub_141239710
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412841a0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239710_0; /* likely: accessed elsewhere (types.h) */

// 0x1412841a0 sub_1412841a0 (86 bytes)
// likely: the result (heuristic)
int32_t sub_1412841a0(uint32_t a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1 == 0) {
        v1 = sub_1412397e0();
        *(uint64_u *)a2 = v1;
        return (uint32_t)-(int32_t)(v1 != 0) & 2;
    }
    if (a1 != 2) {
        return 1;
    }
    sub_141239710(*(uint64_u *)a2);
    *(uint64_u *)a2 = 0;
    return 2;
}
