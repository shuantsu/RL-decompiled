/* sub_1411ea790 @ 0x1411ea790
 * 125 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ea79b __chkstk
 *   0x1411ea7ba sub_1411eb6f0
 *   0x1411ea7c5 sub_1411f0e60
 *   0x1411ea7dd sub_141237fc0
 *   0x1411ea7e9 sub_1411f0cf0
 *   0x1411ea7f8 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1411ea790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ea790 sub_1411ea790 (125 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ea790(void *a1)
{
    uint32_t v1;
    struct s_141242ee0_0 *v2;
    uint8_t local_28[16];

    __chkstk();
    v1 = (uint32_t)sub_1411eb6f0(local_28, a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141242ee0_0 *)sub_1411f0e60();
    if (v2 != NULL) {
        if ((uint32_t)sub_141237fc0(v2, local_28, v1) != 0) {
            return (uint64_t)v2;
        }
        sub_1411f0cf0(v2);
    }
    return 0;
}
