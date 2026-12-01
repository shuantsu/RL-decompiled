/* sub_14130d850 @ 0x14130d850
 * 246 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d85b __chkstk
 *   0x14130d86c sub_14122f1d0
 *   0x14130d884 sub_14133c370
 *   0x14130d89b sub_141215d50
 *   0x14130d8b0 sub_14130dec0
 *   0x14130d8c3 sub_141215d50
 *   0x14130d8d8 sub_14130dec0
 *   0x14130d8eb sub_141215d50
 *   0x14130d8fc sub_141215650
 *   0x14130d90f sub_141215d50
 *   0x14130d920 sub_141215ab0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fd3608 "id"
 * interface:
 *   signature: i32@rax sub_14130d850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130dec0_2; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130d850 sub_14130d850 (246 bytes)
// likely: the result (heuristic)
int32_t sub_14130d850(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14130dec0_2 *v2;
    struct s_14130dec0_2 *v3;
    struct s_141215670_0 *v4;
    struct s_141215ab0_0 *v5;

    __chkstk();
    v1 = sub_14122f1d0(*(uint64_u *)a1);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370(a1 + 8, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_14130dec0_2 *)sub_141215d50(a2, "pass");
    if (v2 != NULL) {
        if ((uint32_t)sub_14130dec0(a1 + 32, a1 + 40, v2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_14130dec0_2 *)sub_141215d50(a2, "salt");
    if (v3 != NULL) {
        if ((uint32_t)sub_14130dec0(a1 + 48, a1 + 56, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_141215670_0 *)sub_141215d50(a2, "id");
    if (v4 != NULL) {
        if ((uint32_t)sub_141215650(v4, a1 + 72) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215ab0_0 *)sub_141215d50(a2, "iter");
    if (v5 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215ab0(v5, a1 + 64) != 0) {
        return 1;
    }
    return 0;
}
