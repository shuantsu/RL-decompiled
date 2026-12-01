/* sub_140f072a0 @ 0x140f072a0
 * 144 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f072d8 sub_140ef4200
 *   0x140f072e4 sub_140ec59a0
 *   0x140f072fc sub_140324820
 *   0x140f0730f sub_1402d3ad0
 *   0x140f07322 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f072a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec59a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ec59a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f072a0 sub_140f072a0 (144 bytes)
// likely: the result (heuristic)
struct s_140ec59a0_1 *sub_140f072a0(void *a1, struct s_140ec59a0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_70;
    uint8_t local_68[64];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_70 = (uint64_t)a2;
    sub_140ec59a0(sub_140ef4200(a1 + 112, local_68, &shadow_2), a2);
    local_20 = 0;
    v1 = local_28;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_28 = 0;
    }
    sub_1402d3ad0(local_68);
    return a2;
}
