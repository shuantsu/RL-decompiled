/* sub_1412f9d10 @ 0x1412f9d10
 * 124 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9d20 __chkstk
 *   0x1412f9d2e sub_1405b0510
 *   0x1412f9d39 sub_1411f30a0
 *   0x1412f9d41 sub_1411f3b90
 *   0x1412f9d67 sub_1411f7bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f9d10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9d10 sub_1412f9d10 (124 bytes)
// likely: the result (heuristic)
int32_t sub_1412f9d10(struct s_1405b0510_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1411f7bf0_0 *v1;
    uint64_t v2;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_1411f7bf0_0 *)sub_1405b0510(a1);
    if (a3 >= (int32_t)sub_1411f3b90(sub_1411f30a0(v1))) {
        v2 = sub_1411f7bf0(v1, a2, &shadow_2);
        return (int32_t)v2 < 1 ? 0xffffffff : shadow_2;
    }
    return 0;
}
