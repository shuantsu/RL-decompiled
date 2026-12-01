/* sub_140a20d20 @ 0x140a20d20
 * 19 bytes, 2 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14094c290
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i8@rax sub_140a20d20()  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140a20d20 sub_140a20d20 (19 bytes)
// likely: the result (heuristic)
int8_t sub_140a20d20(void)
{
    struct s_14094c290_0 *v1;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        return sub_14094c290(v1);
    }
    return 4;
}
