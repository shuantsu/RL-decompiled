/* sub_141229f60 @ 0x141229f60
 * 153 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229f7b __chkstk
 *   0x141229fa8 sub_141213fa0
 *   0x141229fb9 sub_141213fa0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239da10 g_14239da10 read|addr|indexed 8
 *   0x14239da18 g_14239da18 read|addr|indexed 8
 *   0x14239da20 g_14239da20 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141229f60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141229f60 sub_141229f60 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_141229f60(struct s_141213fa0_1 *a1, struct s_141213fa0_1 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        if ((uint32_t)sub_141213fa0(*(uint64_u *)(g_14239da18 + v1), a1) != 0) goto continue_141229fc2;
        if ((uint32_t)sub_141213fa0(*(uint64_u *)(g_14239da20 + v1), a2) == 0) {
            return *(uint64_u *)(g_14239da10 + v2 * 24);
        }
    continue_141229fc2:
        v1 = v1 + 24;
        v2 = v2 + 1;
    } while (v1 < 168);
    return 0;
}
