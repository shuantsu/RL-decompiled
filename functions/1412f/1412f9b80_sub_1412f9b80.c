/* sub_1412f9b80 @ 0x1412f9b80
 * 223 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9b8e __chkstk
 *   0x1412f9bbd sub_1405b0510
 *   0x1412f9bc8 sub_1411e3040
 *   0x1412f9be3 sub_1411e3460
 *   0x1412f9bed sub_1405f3310
 *   0x1412f9c03 sub_1411f7dd0
 *   0x1412f9c12 sub_1411e2540
 *   0x1412f9c3e sub_1411e2540
 *   0x1412f9c46 sub_1411e2550
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f9b80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9b80 sub_1412f9b80 (223 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9b80(struct s_1405b0510_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1411f7dd0_0 *v1;
    struct s_1411e3820_0 *v2;
    uint32_t v3;
    uint64_t v4;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if (a3 < 1) {
        return 0;
    }
    v1 = (struct s_1411f7dd0_0 *)sub_1405b0510(a1);
    v2 = (struct s_1411e3820_0 *)sub_1411e3040(a1);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1411e3460(v2, a2, (uint32_t)a3);
    }
    if ((uint32_t)sub_1405f3310(a1) != 0) {
        if ((int32_t)v3 >= 1) {
            v4 = sub_1411f7dd0(v1, a2, v3);
            if ((uint32_t)v4 == 0) {
                sub_1411e2540(a1, (uint32_t)(v4 + 15));
                return 0;
            }
        }
    }
    if (v2 != NULL) {
        sub_1411e2540(a1, 15);
        sub_1411e2550(a1);
    }
    return v3;
}
