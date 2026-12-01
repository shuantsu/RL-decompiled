/* sub_140308e40 @ 0x140308e40
 * 247 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140308e91 sub_140308bc0
 *   0x140308ea4 sub_140324820
 *   0x140308eca sub_140324c10
 *   0x140308ee9 sub_1402dae00
 *   0x140308ef8 sub_140324820
 *   0x140308f0e sub_140324820
 *   0x140308f1d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140308e40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140308bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140308bc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140308e40 sub_140308e40 (247 bytes)
// likely: the result (heuristic)
int32_t sub_140308e40(uint64_t a1, struct s_140308bc0_1 *a2, struct s_140308bc0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_30;
    uint32_t local_28;

    local_88 = (uint64_t)&local_70;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    local_78 = 0;
    v1 = sub_140308bc0(&local_78, a2, a3);
    local_28 = 0;
    v2 = local_30;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_30 = 0;
    }
    *(uint32_u *)local_68 = 0;
    if (*(uint32_u *)&local_68[4] != 0) {
        *(uint32_u *)&local_68[4] = 0;
        v3 = local_70;
        if (v3 != 0) {
            local_70 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    local_40 = 0;
    *(uint32_u *)local_48 = 0;
    if (*(uint32_u *)&local_48[4] != 0) {
        *(uint32_u *)&local_48[4] = 0;
        sub_1402dae00(local_60, 0);
    }
    v4 = local_50;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v5 = local_70;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v1;
}
