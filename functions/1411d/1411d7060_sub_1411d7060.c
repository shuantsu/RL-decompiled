/* sub_1411d7060 @ 0x1411d7060
 * source (likely, from 2 reporter calls): ssl\pqueue.c
 * contains code of (likely; no name: none is this function's alone): pqueue_new (ssl\pqueue.c)
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d7067 __chkstk
 *   0x1411d707d sub_1411e1a00
 *   0x1411d708a sub_1411f1920
 *   0x1411d70a0 sub_1411f1a40
 *   0x1411d70b0 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d28 "ssl\\pqueue.c"
 *   0x141f63d48 "pqueue_new"
 * interface:
 *   signature: i64@rax sub_1411d7060()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411d7060 sub_1411d7060 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_1411d7060(void)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e1a00(16);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\pqueue.c", (uint32_t)(v1 + 43), "pqueue_new");
        sub_1411f1b40((uint32_t)(v1 + 20), 0xc0100, 0) /* likely */;
    }
    return v1;
}
