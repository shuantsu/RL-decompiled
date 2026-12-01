/* sub_141202aa0 @ 0x141202aa0
 * 40 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202aa5 __chkstk
 * tail calls:
 *   sub_141202dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141202aa0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141202aa0 sub_141202aa0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_141202aa0(uint64_t a1, struct s_141202dd0_0 *a2, uint32_t a3)
{
    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    return sub_141202dd0(a2);
}
