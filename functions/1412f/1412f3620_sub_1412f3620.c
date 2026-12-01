/* sub_1412f3620 @ 0x1412f3620
 * 138 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f3630 __chkstk
 *   0x1412f3648 sub_141214c60
 *   0x1412f3653 sub_141213fa0
 *   0x1412f3677 sub_141213fa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f3620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f3620 sub_1412f3620 (138 bytes)
// likely: the result (heuristic)
int32_t sub_1412f3620(struct s_141213fa0_1 *a1, struct s_141213fa0_0 *a2, void *a3)
{
    __chkstk();
    *(uint32_u *)a3 = 0;
    if ((int32_t)sub_141213fa0(a2, sub_141214c60()) <= -1) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x10;
        return 0;
    }
    if ((int32_t)sub_141213fa0(a2, a1) < 0) {
        return 1;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 | 0x20;
    return 0;
}
