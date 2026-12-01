/* sub_141264640 @ 0x141264640
 * 138 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126464a __chkstk
 *   0x141264679 sub_141294af0
 *   0x141264696 sub_141294b20
 *   0x1412646ab sub_141235830
 *   0x1412646bc __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141264640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141235830_0; /* likely: accessed elsewhere (types.h) */

struct s_141235830_1; /* likely: accessed elsewhere (types.h) */

// 0x141264640 sub_141264640 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_141264640(struct s_141235830_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141235830_1 *v1;
    uint64_t v2;
    uint64_t local_68;
    uint8_t local_60[40];

    __chkstk();
    local_68 = a2;
    v1 = (struct s_141235830_1 *)sub_141294af0(&local_68, local_60);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != 0 || a4 != 0) {
        if ((uint32_t)sub_141294b20(v1, a3, a4) == 0) {
            return 0;
        }
    }
    v2 = sub_141235830(a1, v1, 23);
    return v2;
}
