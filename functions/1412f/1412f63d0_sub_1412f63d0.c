/* sub_1412f63d0 @ 0x1412f63d0
 * 66 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f63d7 __chkstk
 *   0x1412f63e2 sub_141214410
 *   0x1412f63eb sub_141214c60
 *   0x1412f63f6 sub_141213fa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f63d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f63d0 sub_1412f63d0 (66 bytes)
// likely: the result (heuristic)
int32_t sub_1412f63d0(struct s_141213fa0_0 *a1)
{
    __chkstk();
    if ((uint32_t)sub_141214410(a1) != 0) {
        if ((int32_t)sub_141213fa0(a1, sub_141214c60()) >= 1) {
            return 1;
        }
    }
    return 0;
}
