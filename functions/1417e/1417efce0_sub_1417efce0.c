/* sub_1417efce0 @ 0x1417efce0
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417efcfe sub_1418c6b00
 *   0x1417efd04 sub_141747170
 *   0x1417efd12 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255b938 g_14255b938 read|write 8
 * interface:
 *   signature: void sub_1417efce0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c70c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417efce0 sub_1417efce0 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1417efce0(void)
{
    struct s_1418c70c0_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_14255b938;
    if (v1 != NULL) {
        sub_1418c6b00(v1);
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, v1) /* likely */;
        *(uint64_u *)&g_14255b938 = 0;
    }
    return;
}
