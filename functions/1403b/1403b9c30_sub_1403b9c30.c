/* sub_1403b9c30 @ 0x1403b9c30
 * 410 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b9cc5 wcscmp (import)
 *   0x1403b9ce7 sub_1403adf90
 *   0x1403b9d1a sub_1403b9dd0
 *   0x1403b9d2f sub_140324820
 *   0x1403b9d57 sub_140324c10
 *   0x1403b9d78 sub_1402dae00
 *   0x1403b9d87 sub_140324820
 *   0x1403b9d9d sub_140324820
 *   0x1403b9dad __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b6c5ac g_141b6c5ac arg
 * interface:
 *   signature: i64@rax sub_1403b9c30(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b9c30_0) == 88, "");

// 0x1403b9c30 sub_1403b9c30 (410 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1403b9c30(struct s_1403b9c30_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    v1 = a6;
    local_b8 = (uint64_t)a1;
    local_b0 = (uint64_t)a3;
    local_a8 = 0;
    local_a0 = 0xffffffffffffffff;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_c8 = (uint64_t)&local_80;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_90 = a1->f0x50_64;
    if (a4 != 0) {
        if ((uint32_t)wcscmp(a4, &g_141b6c5ac) /* likely */ != 0) {
            sub_1403adf90(&local_c8, a4, 0, 1, 1);
            local_a8 = local_c8;
        }
    }
    if (v1 != 0) {
        local_90 = v1;
    } else {
        local_90 = a1->f0x50_64;
    }
    local_a0 = a5;
    local_88 = a7;
    v2 = (void *)sub_1403b9dd0(&local_b8);
    local_38 = 0;
    v3 = local_40;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        local_40 = 0;
    }
    *(uint32_u *)local_78 = 0;
    if (*(uint32_u *)&local_78[4] != 0) {
        *(uint32_u *)&local_78[4] = 0;
        v4 = local_80;
        if (v4 != 0) {
            local_80 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    local_50 = 0;
    *(uint32_u *)local_58 = 0;
    if (*(uint32_u *)&local_58[4] != 0) {
        *(uint32_u *)&local_58[4] = 0;
        sub_1402dae00(local_70, 0);
    }
    v5 = local_60;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_78 = 0;
    v6 = local_80;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v2;
}
