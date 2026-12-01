/* sub_140728170 @ 0x140728170
 * 61 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140728181 __intrinsic_setjmp (import)
 *   0x140728194 sub_140749f90
 *   0x14072819e sub_14074af60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140728170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140749f90_0; /* likely: accessed elsewhere (types.h) */

struct s_14074af60_0; /* likely: accessed elsewhere (types.h) */

// 0x140728170 sub_140728170 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_140728170(uint64_t a1, uint64_t a2)
{
    uint8_t local_28[40];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = a1;
    if ((uint32_t)__intrinsic_setjmp(a1, local_28) /* likely */ == 0) {
        sub_140749f90(shadow_0, shadow_1);
        sub_14074af60(shadow_0);
    }
    return shadow_0;
}
