/* sub_141314320 @ 0x141314320
 * 166 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131432b __chkstk
 *   0x14131433c sub_14122f1d0
 *   0x141314350 sub_14133c120
 *   0x141314363 sub_141215d50
 *   0x141314378 sub_1413149b0
 *   0x14131438b sub_141215d50
 *   0x1413143a0 sub_1413149b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141febf40 "constant"
 * interface:
 *   signature: i32@rax sub_141314320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

// 0x141314320 sub_141314320 (166 bytes)
// likely: the result (heuristic)
int32_t sub_141314320(void *a1, void *a2)
{
    uint64_t v1;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;

    __chkstk();
    v1 = sub_14122f1d0(*(uint64_u *)a1);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c120(a1 + 8, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141216690_0 *)sub_141215d50(a2, "key");
    if (v2 != NULL) {
        if ((uint32_t)sub_1413149b0(a1 + 32, a1 + 40, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141216690_0 *)sub_141215d50(a2, "constant");
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_1413149b0(a1 + 48, a1 + 56, v3) != 0) {
        return 1;
    }
    return 0;
}
