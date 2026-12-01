/* sub_14133bc70 @ 0x14133bc70
 * 202 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133bc77 __chkstk
 *   0x14133bc8b sub_141235280
 *   0x14133bca6 sub_141235390
 *   0x14133bcb9 sub_141235370
 *   0x14133bccc sub_141235360
 *   0x14133bcdf sub_141228990
 *   0x14133bcf2 sub_141228bb0
 *   0x14133bd05 sub_141235340
 *   0x14133bd18 sub_141235350
 *   0x14133bd2d sub_141235230
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90fa0 "BIO to Core filter"
 * interface:
 *   signature: i64@rax sub_14133bc70()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228990_0; /* likely: accessed elsewhere (types.h) */

// 0x14133bc70 sub_14133bc70 (202 bytes)
// likely: the result (heuristic)
struct s_141228990_0 *sub_14133bc70(void)
{
    struct s_141228990_0 *v1;

    __chkstk();
    v1 = (struct s_141228990_0 *)sub_141235280(1049, "BIO to Core filter");
    if (v1 == NULL) {
        sub_141235230(v1);
        return NULL;
    }
    if ((uint32_t)sub_141235390(v1, sub_14133bb80) == 0) {
        sub_141235230(v1);
        return NULL;
    }
    if ((uint32_t)sub_141235370(v1, sub_14133bb10) == 0) {
        sub_141235230(v1);
        return NULL;
    }
    if ((uint32_t)sub_141235360(v1, sub_14133bad0) == 0) {
        sub_141235230(v1);
        return NULL;
    }
    if ((uint32_t)sub_141228990(v1, sub_14133ba80) == 0) {
        sub_141235230(v1);
        return NULL;
    }
    if ((uint32_t)sub_141228bb0(v1, sub_14133b9d0) != 0) {
        if ((uint32_t)sub_141235340(v1, sub_141264260) != 0) {
            if ((uint32_t)sub_141235350(v1, sub_14133ba40) != 0) {
                return v1;
            }
        }
    }
    sub_141235230(v1);
    return NULL;
}
