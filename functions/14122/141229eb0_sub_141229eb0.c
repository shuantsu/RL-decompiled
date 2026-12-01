/* sub_141229eb0 @ 0x141229eb0
 * 162 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229ec6 __chkstk
 *   0x141229ee0 sub_14126f2b0
 *   0x141229ef2 sub_1412147b0
 *   0x141229f0b sub_14127f970
 *   0x141229f17 sub_1404e7ad0
 *   0x141229f24 sub_14126f020
 *   0x141229f2c sub_141214310
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141229eb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x141229eb0 sub_141229eb0 (162 bytes)
// likely: the result (heuristic)
int32_t sub_141229eb0(struct s_14126f940_2 *a1, struct s_14127f970_2 *a2)
{
    struct s_14126f020_0 *v1;
    struct s_1404e7ad0_0 *v2;
    uint32_t v3;
    uint64_t v4;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14126f020_0 *)sub_14126f2b0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404e7ad0_0 *)sub_1412147b0();
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_14127f970(v2, a1, a2, v1, /*out rax*/ &v4);
        if ((uint32_t)v4 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_1404e7ad0(v2) == 0;
        }
    }
    sub_14126f020(v1);
    sub_141214310(v2);
    return v3;
}
