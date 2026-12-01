/* sub_1412dcc60 @ 0x1412dcc60
 * 155 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dcc69 __chkstk
 *   0x1412dcca5 sub_1412dd1f0
 *   0x1412dcccb sub_14000b770
 *   0x1412dccda sub_14000b700
 *   0x1412dccee __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc8f60 g_141fc8f60 addr
 * interface:
 *   signature: i64@rax sub_1412dcc60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14128a8c0_32 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1412dcc60 sub_1412dcc60 (155 bytes)
// likely: the result (heuristic)
uint64_t sub_1412dcc60(void *a1, struct s_14000b770_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t local_28[8];

    __chkstk();
    v1 = sub_1412dd1f0(a1, local_28, a3, a4, a5, a6);
    if (v1 != 0) {
        if ((uint32_t)sub_14000b770(local_28, a2 != NULL ? (uint64_t)a2 : (uint64_t)&g_141fc8f60, 8) == 0) {
            return v1;
        }
        sub_14000b700(a3, v1);
    }
    return 0;
}
