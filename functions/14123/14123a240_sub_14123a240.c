/* sub_14123a240 @ 0x14123a240
 * 173 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a250 __chkstk
 *   0x14123a27c inner_ossl_encoder_fetch
 *   0x14123a2a1 sub_141282570
 *   0x14123a2b5 sub_14120d220
 *   0x14123a2c9 sub_141282570
 *   0x14123a2d8 sub_141282890
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f87540 g_141f87540 arg
 * interface:
 *   signature: void sub_14123a240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282570_0; /* likely: accessed elsewhere (types.h) */

struct s_141282890_0; /* likely: accessed elsewhere (types.h) */

// 0x14123a240 sub_14123a240 (173 bytes)
// likely: that there is no result (heuristic)
void sub_14123a240(void *a1, uint64_t a2, uint64_t a3)
{
    struct s_141282570_0 *v1;
    struct s_141282890_0 *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_18;

    __chkstk();
    local_38 = (uint64_t)a1;
    local_18 = 0;
    inner_ossl_encoder_fetch(&local_38, 0, 0, 0);
    v1 = (struct s_141282570_0 *)local_18;
    local_48 = a2;
    local_40 = a3;
    if (v1 != NULL) {
        sub_141282570(v1, sub_14122e6b0, &local_48);
    }
    sub_141282570(sub_14120d220(a1, 10, &g_141f87540), sub_14122e6b0, &local_48);
    v2 = (struct s_141282890_0 *)local_18;
    if (v2 != NULL) {
        sub_141282890(v2);
    }
    return;
}
