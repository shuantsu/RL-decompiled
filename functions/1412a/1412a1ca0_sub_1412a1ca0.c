/* sub_1412a1ca0 @ 0x1412a1ca0
 * 173 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1cb9 __chkstk
 *   0x1412a1ce8 sub_141213fa0
 *   0x1412a1cf9 sub_141213fa0
 *   0x1412a1d0f sub_141213fa0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fb9890 g_141fb9890 addr|indexed
 *   0x141fb98a0 g_141fb98a0 read|addr|indexed 8
 *   0x141fb98a8 g_141fb98a8 read|addr|indexed 8
 *   0x141fb98b0 g_141fb98b0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1412a1ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412a1ca0 sub_1412a1ca0 (173 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412a1ca0(struct s_141213fa0_0 *a1, struct s_141213fa0_0 *a2, struct s_141213fa0_0 *a3)
{
    uint64_t v1, v2;
    void *v3;

    __chkstk();
    v1 = 0;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_141213fa0(a1, *(uint64_u *)(g_141fb98a0 + v1)) != 0) goto continue_1412a1d18;
        if ((uint32_t)sub_141213fa0(a3, *(uint64_u *)(g_141fb98b0 + v1)) != 0) goto continue_1412a1d18;
        if (a2 != NULL) {
            if ((uint32_t)sub_141213fa0(a2, *(uint64_u *)(g_141fb98a8 + v1)) != 0) goto continue_1412a1d18;
        }
        return (void *)g_141fb9890 + v2 * 40;
    continue_1412a1d18:
        v1 = v1 + 40;
        if (v1 >= 560) {
            v3 = NULL;
            break;
        }
        v2 = v2 + 1;
    }
    return v3;
}
