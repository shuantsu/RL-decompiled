/* sub_1412f9c60 @ 0x1412f9c60
 * 174 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9c75 __chkstk
 *   0x1412f9c8b sub_1405b0510
 *   0x1412f9c96 sub_1411e3040
 *   0x1412f9cae sub_1411e3390
 *   0x1412f9cb8 sub_1405f3310
 *   0x1412f9cce sub_1411f7dd0
 *   0x1412f9ce6 sub_1411e2540
 *   0x1412f9cee sub_1411e2550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f9c60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9c60 sub_1412f9c60 (174 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9c60(struct s_1405b0510_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411f7dd0_0 *v1;
    struct s_1411e3610_0 *v2;
    int64_t v3;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1411f7dd0_0 *)sub_1405b0510(a1);
    v2 = (struct s_1411e3610_0 *)sub_1411e3040(a1);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = sub_1411e3390(v2, a2, a3);
    if ((uint32_t)sub_1405f3310(a1) != 0) {
        if ((int32_t)v3 >= 1) {
            if ((int32_t)sub_1411f7dd0(v1, a2, (uint32_t)v3) <= 0) {
                return 0xffffffff;
            }
        }
    }
    sub_1411e2540(a1, 15);
    sub_1411e2550(a1);
    return v3;
}
