/* sub_1403a79e0 @ 0x1403a79e0
 * 485 bytes, 15 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7a32 sub_140324c10
 *   0x1403a7b1c (indirect)
 *   0x1403a7b2d sub_140324820
 *   0x1403a7b55 sub_140324c10
 *   0x1403a7b76 sub_1402dae00
 *   0x1403a7b85 sub_140324820
 *   0x1403a7b9b sub_140324820
 *   0x1403a7ba8 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b73148 g_141b73148 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_1403a79e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a79e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a79e0_1) == 16, "");

// 0x1403a79e0 sub_1403a79e0 (485 bytes)
// likely: that there is no result (heuristic)
void sub_1403a79e0(void *a1, struct s_1403a79e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_cc;
    uint64_t local_c4;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_120 = *(uint32_u *)&g_1422b5170;
    local_11c = 0;
    local_118 = *(uint32_u *)&g_1422b5178;
    local_114 = *(uint32_u *)&g_1424f20d8;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_ec = 0;
    local_f8 = 1;
    local_f4 = 1;
    local_f0 = 1;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 1;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_128 = (uint64_t)&g_141b73148;
    local_98 = (uint64_t)a2;
    local_138 = (uint64_t)&local_90;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_60 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = (uint64_t)a1;
    local_38 = a3 == 0;
    local_bc = 1;
    local_d0 = 1;
    local_34 = a1 != NULL;
    VCALL(a1, 13)(a1, &local_128) /* likely */;
    local_48 = 0;
    v2 = local_50;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_50 = 0;
    }
    *(uint32_u *)local_88 = 0;
    if (*(uint32_u *)&local_88[4] != 0) {
        *(uint32_u *)&local_88[4] = 0;
        v3 = local_90;
        if (v3 != 0) {
            local_90 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    local_60 = 0;
    *(uint32_u *)local_68 = 0;
    if (*(uint32_u *)&local_68[4] != 0) {
        *(uint32_u *)&local_68[4] = 0;
        sub_1402dae00(local_80, 0);
    }
    v4 = local_70;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v5 = local_90;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
