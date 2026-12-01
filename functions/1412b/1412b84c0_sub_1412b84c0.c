/* sub_1412b84c0 @ 0x1412b84c0
 * source (likely, from 2 reporter calls): crypto\provider_conf.c
 * 91 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b84c7 __chkstk
 *   0x1412b84dd sub_1411e1a00
 *   0x1412b84ea sub_1411ecba0
 *   0x1412b8505 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2eb8 "crypto\\provider_conf.c"
 * interface:
 *   signature: i64@rax sub_1412b84c0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b84c0 sub_1412b84c0 (91 bytes)
// likely: the result (heuristic)
void *sub_1412b84c0(void)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)sub_1411e1a00(16);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        *(uint64_u *)v1 = v2;
        if (v2 != 0) {
            return v1;
        }
        sub_1411e1720();
    }
    return NULL;
}
