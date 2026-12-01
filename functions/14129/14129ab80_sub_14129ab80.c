/* sub_14129ab80 @ 0x14129ab80
 * 163 bytes, 4 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ab87 __chkstk
 *   0x14129aba5 sub_1411e1b30
 *   0x14129abbf sub_1411ec200
 *   0x14129abd1 sub_1411ec790
 *   0x14129abde __security_check_cookie
 *   0x14129ac0b sub_1411f1f70
 *   0x14129ac18 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fb72b0 g_141fb72b0 arg
 *   0x14251a828 g_14251a828 read 8
 * interface:
 *   signature: i64@rax sub_14129ab80(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14129ab80 sub_14129ab80 (163 bytes)
// likely: the result (heuristic)
void *sub_14129ab80(uint32_t a1)
{
    struct s_1411ec200_0 *v1;
    uint64_t v2;
    uint32_t local_28;

    __chkstk();
    sub_1411e1b30(64, 0);
    v1 = *(ptr_u *)&g_14251a828;
    local_28 = a1;
    if (v1 != NULL) {
        v2 = sub_1411ec200(v1, &local_28);
        if ((int32_t)v2 >= 0) {
            return (void *)sub_1411ec790(*(uint64_u *)&g_14251a828, (uint32_t)v2);
        }
    }
    return (void *)sub_1411f1f70(&local_28, &g_141fb72b0, 28, 20, sub_1410ee690);
}
