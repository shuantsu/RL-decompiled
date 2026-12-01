/* sub_14125a6e0 @ 0x14125a6e0
 * 251 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a6ee __chkstk
 *   0x14125a730 UI_new_method
 *   0x14125a760 sub_1412a66b0
 *   0x14125a78f sub_1412a67a0
 *   0x14125a79b sub_1412a6e50
 *   0x14125a7ac sub_14000b700
 *   0x14125a7b4 sub_1412a6ac0
 *   0x14125a7c6 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251a770 g_14251a770 read|addr 1
 * interface:
 *   signature: i32@rax sub_14125a6e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a66b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125a6e0 sub_14125a6e0 (251 bytes)
// likely: the result (heuristic)
int32_t sub_14125a6e0(void *a1, uint32_t a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1412a66b0_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint8_t local_248[512];

    __chkstk();
    if (a4 == 0) {
        a4 = *(uint8_t *)&g_14251a770 == (uint8_t)a4 ? a4 : (uint64_t)&g_14251a770;
    }
    v1 = (struct s_1412a66b0_0 *)UI_new_method();
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = a3 > 511 ? 511 : a3;
    if ((int32_t)sub_1412a66b0(v1, a4, 0, a1, a2, v2) < 0) {
        v3 = 0xffffffff;
    } else {
        if (a5 != 0) {
            if ((int32_t)sub_1412a67a0(v1, a4, 0, local_248, a2, v2, a1) < 0) {
                v3 = 0xffffffff;
                sub_1412a6ac0(v1);
                return v3;
            }
        }
        v3 = (uint32_t)sub_1412a6e50(v1);
        sub_14000b700(local_248, 512);
    }
    sub_1412a6ac0(v1);
    return v3;
}
