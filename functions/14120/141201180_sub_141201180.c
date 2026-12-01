/* sub_141201180 @ 0x141201180
 * source (likely, from 2 reporter calls): crypto\async\async.c:86
 * contains code of (likely; no name: none is this function's alone): async_job_new (crypto\async\async.c:86)
 * 102 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201185 __chkstk
 *   0x14120119b sub_1411e1a00
 *   0x1412011a5 sub_1411f1920
 *   0x1412011bd sub_1411f1a40
 *   0x1412011ce sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f81b50 "crypto\\async\\async.c"
 *   0x141f81b78 "async_job_new"
 * interface:
 *   signature: i64@rax sub_141201180()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201180_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201180_16) == 40, "");

// 0x141201180 sub_141201180 (102 bytes)
// likely: the result (heuristic)
struct s_141201180_16 *sub_141201180(void)
{
    struct s_141201180_16 *v1;

    __chkstk();
    v1 = (struct s_141201180_16 *)sub_1411e1a00(56);
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\async\\async.c", 86, "async_job_new");
    sub_1411f1b40(51, 0xc0100, 0) /* likely */;
    return NULL;
}
