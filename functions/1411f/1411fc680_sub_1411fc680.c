/* sub_1411fc680 @ 0x1411fc680
 * 200 bytes, 13 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fc695 __chkstk
 *   0x1411fc6b6 sub_14122e040
 *   0x1411fc6cf sub_1411f29a0
 *   0x1411fc6db sub_1412099d0
 *   0x1411fc6f0 ENGINE_finish
 *   0x1411fc700 sub_1411f20e0
 *   0x1411fc70c sub_1412099d0
 *   0x1411fc71d ENGINE_finish
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f81310 g_141f81310 read|addr|indexed 4
 *   0x141f81318 g_141f81318 addr
 * interface:
 *   signature: i32@rax sub_1411fc680(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fc680 sub_1411fc680 (200 bytes)
// likely: the result (heuristic)
int32_t sub_1411fc680(void *a1)
{
    uint64_t v1, v3, v4, v6, v7;
    uint32_t v2, v5, v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) {
            v2 = *(uint32_u *)(g_141f81310 + (v1 << 4));
            break;
        }
        v1 = v1 + 1;
        if (v1 >= 12) {
            v3 = sub_1411f29a0(a1);
            v4 = sub_1412099d0(&shadow_1, (uint32_t)v3);
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)v4;
            }
            ENGINE_finish(shadow_1);
            if (v5 != 0) {
                v2 = v5;
                break;
            }
            v6 = sub_1411f20e0(a1);
            v7 = sub_1412099d0(&shadow_1, (uint32_t)v6);
            if (v7 == 0) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)v7;
            }
            ENGINE_finish(shadow_1);
            return v8;
        }
    }
    return v2;
}
