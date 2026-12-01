/* sub_141201870 @ 0x141201870
 * source (likely, from 2 reporter calls): crypto\ct\ct_sct.c:27
 * contains code of (likely; no name: none is this function's alone): SCT_new (crypto\ct\ct_sct.c:27)
 * 108 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141201875 __chkstk
 *   0x14120188b sub_1411e1a00
 *   0x141201895 sub_1411f1920
 *   0x1412018ad sub_1411f1a40
 *   0x1412018be sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f81c20 "crypto\\ct\\ct_sct.c"
 *   0x141f81c38 "SCT_new"
 * interface:
 *   signature: i64@rax sub_141201870()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141201870_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201870_16) == 92, "");

// 0x141201870 sub_141201870 (108 bytes)
// likely: the result (heuristic)
struct s_141201870_16 *sub_141201870(void)
{
    struct s_141201870_16 *v1;

    __chkstk();
    v1 = (struct s_141201870_16 *)sub_1411e1a00(104);
    if (v1 != NULL) {
        v1->f0x58_32 = 0xffffffff;
        v1->f0x0_32 = 0xffffffff;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ct\\ct_sct.c", 27, "SCT_new");
    sub_1411f1b40(50, 0xc0100, 0) /* likely */;
    return NULL;
}
