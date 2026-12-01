/* sub_14124b2d0 @ 0x14124b2d0
 * 246 bytes, 5 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b2e5 __chkstk
 *   0x14124b345 inner_evp_generic_fetch
 *   0x14124b371 sub_141282570
 *   0x14124b382 sub_14120d220
 *   0x14124b396 sub_141282570
 *   0x14124b3a8 sub_141282890
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8a5f0 g_141f8a5f0 arg
 * interface:
 *   signature: void sub_14124b2d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282570_0; /* likely: accessed elsewhere (types.h) */

struct s_141282890_0; /* likely: accessed elsewhere (types.h) */

// 0x14124b2d0 sub_14124b2d0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_14124b2d0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    struct s_141282570_0 *v4;
    struct s_141282890_0 *v5;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_38;

    __chkstk();
    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_58 = (uint64_t)a1;
    local_38 = 0;
    inner_evp_generic_fetch(&local_58, 0, a2, 0, 0, 0, v3, v2, v1);
    v4 = (struct s_141282570_0 *)local_38;
    local_78 = a2;
    local_70 = a3;
    local_68 = a4;
    if (v4 != NULL) {
        sub_141282570(v4, sub_14124b9b0, &local_78);
    }
    sub_141282570(sub_14120d220(a1, 0, &g_141f8a5f0), sub_14124b9b0, &local_78);
    v5 = (struct s_141282890_0 *)local_38;
    if (v5 != NULL) {
        sub_141282890(v5);
    }
    return;
}
