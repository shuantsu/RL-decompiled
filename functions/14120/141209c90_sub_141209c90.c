/* sub_141209c90 @ 0x141209c90
 * 67 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209c95 __chkstk
 * tail calls:
 *   sub_1411ec790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239d930 g_14239d930 read|addr|indexed 8
 *   0x14251a188 g_14251a188 read 8
 * interface:
 *   signature: i64@rax sub_141209c90(i32 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141209c90 sub_141209c90 (67 bytes)
// likely: the result (heuristic)
uint64_t sub_141209c90(uint64_t a1)
{
    __chkstk();
    if ((int32_t)a1 <= -1) {
        return 0;
    }
    if ((int32_t)a1 > 15) {
        return sub_1411ec790(*(uint64_u *)&g_14251a188, (uint32_t)(a1 - 16));
    }
    return *(uint64_u *)(g_14239d930 + ((int64_t)(int32_t)a1 << 3));
}
