/* sub_140faf600 @ 0x140faf600
 * 94 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf645 sub_140faf190
 * tail calls:
 *   sub_140fa6050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i32@rax sub_140faf600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6050_0; /* likely: accessed elsewhere (types.h) */

// 0x140faf600 sub_140faf600 (94 bytes)
// likely: the result (heuristic)
int32_t sub_140faf600(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((uint8_t)(a3 >> 32) != 3) {
        *(uint32_u *)shadow_3 = a3;
        *(uint8_t *)&shadow_3[4] = 2;
        v1 = sub_140faf190(a1, *(uint64_u *)shadow_3, a2, &shadow_2, 0);
        return (uint32_t)v1 == 1 ? shadow_2 : 0;
    }
    return sub_140fa6050(*(uint64_u *)&g_142517c38, (uint32_t)a3);
}
