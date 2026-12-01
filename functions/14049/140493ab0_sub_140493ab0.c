/* sub_140493ab0 @ 0x140493ab0
 * 792 bytes, 41 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140493b4b sub_140396550
 *   0x140493b65 sub_140567380
 *   0x140493b78 sub_140324820
 *   0x140493b8d sub_140324820
 *   0x140493bd0 sub_1402d86e0
 *   0x140493c0a sub_140324820
 *   0x140493c3c sub_140324c10
 *   0x140493c5b sub_1402dae00
 *   0x140493c6a sub_140324820
 *   0x140493c80 sub_140324820
 *   0x140493c95 sub_140324820
 *   0x140493cda sub_1402d86e0
 *   0x140493d11 sub_140324820
 *   0x140493d26 sub_140324820
 *   0x140493d5b sub_140324c10
 *   0x140493d7c sub_1402dae00
 *   0x140493d8b sub_140324820
 *   0x140493da3 sub_140324820
 *   0x140493db0 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ba1588 u"\t%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140493ab0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140493ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493ab0_0) == 24, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140493ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493ab0_32) == 28, "");

struct s_140493ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140493ab0_33) == 28, "");

// 0x140493ab0 sub_140493ab0 (792 bytes)
// likely: that there is no result (heuristic)
void sub_140493ab0(struct s_140493ab0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v16, v18;
    int32_t v3, v8;
    void *v10, *v17;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_100 = (uint64_t)&local_f8;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_100 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    sub_140396550(*(uint64_u *)&g_1423b8e70, 1128, u"\t%s", a1->f0x10_64) /* likely */;
    sub_140567380(a1, 0, 0, a2, &local_f8);
    local_40 = 0;
    v1 = local_48;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_48 = 0;
    }
    local_50 = 0;
    v2 = local_58;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_58 = 0;
    }
    local_128 = (uint64_t)&local_98;
    local_120 = 0;
    local_11c = 1;
    local_118 = (uint64_t)local_88;
    local_110 = 0xffffffff;
    local_10c = 0;
    local_108 = 0;
    if (*(uint32_u *)local_70 == 0) {
        v3 = 0;
    L_b6:
        if (v3 < 0 || v3 >= *(int32_u *)(local_118 + 24)) {
            *(uint32_u *)local_90 = 0;
            if (*(uint32_u *)&local_90[4] != 0) {
                *(uint32_u *)&local_90[4] = 0;
                v4 = local_98;
                if (v4 != 0) {
                    local_98 = sub_140324c10(v4, 0, 8) /* likely */;
                }
            }
            local_68 = 0;
            *(uint32_u *)local_70 = 0;
            if (*(uint32_u *)&local_70[4] != 0) {
                *(uint32_u *)&local_70[4] = 0;
                sub_1402dae00(local_88, 0);
            }
            v5 = local_78;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v6 = local_98;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                local_98 = 0;
            }
            local_b0 = 0;
            v7 = local_b8;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                local_b8 = 0;
            }
            local_128 = (uint64_t)&local_f8;
            local_120 = 0;
            local_11c = 1;
            local_118 = (uint64_t)local_e8;
            local_110 = 0xffffffff;
            local_10c = 0;
            local_108 = 0;
            if (*(uint32_u *)local_d0 == 0) {
                v8 = 0;
            } else {
                sub_1402d86e0(&local_120);
                v8 = local_10c;
            }
            for (;;) {
                if (v8 < 0) break;
                if (v8 >= *(int32_u *)(local_118 + 24)) break;
                v9 = *(uint64_u *)local_128 + (int64_t)v8 * 40;
                *(uint64_u *)(v9 + 24) = 0;
                v10 = (void *)(v9 + 16);
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                    *(uint64_u *)v10 = 0;
                }
                *(uint64_u *)(v9 + 8) = 0;
                v12 = *(uint64_u *)v9;
                if (v12 != 0) {
                    sub_140324820(v12) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                local_110 = local_110 & ~local_11c;
                sub_1402d86e0(&local_120);
                v8 = local_10c;
            }
            *(uint32_u *)local_f0 = 0;
            if (*(uint32_u *)&local_f0[4] != 0) {
                *(uint32_u *)&local_f0[4] = 0;
                v13 = local_f8;
                if (v13 != 0) {
                    local_f8 = sub_140324c10(v13, 0, 8) /* likely */;
                }
            }
            local_c8 = 0;
            *(uint32_u *)local_d0 = 0;
            if (*(uint32_u *)&local_d0[4] != 0) {
                *(uint32_u *)&local_d0[4] = 0;
                sub_1402dae00(local_e8, 0);
            }
            v14 = local_d8;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_d8 = 0;
            }
            *(uint64_u *)local_f0 = 0;
            v15 = local_f8;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            return;
        }
        v16 = ((int64_t)v3 << 5) + *(uint64_u *)local_128;
        *(uint64_u *)(v16 + 16) = 0;
        v17 = (void *)(v16 + 8);
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
            *(uint64_u *)v17 = 0;
        }
        local_110 = local_110 & ~local_11c;
    }
    sub_1402d86e0(&local_120);
    v3 = local_10c;
    goto L_b6;
}
