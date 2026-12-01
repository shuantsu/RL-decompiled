/* sub_140d6c9e0 @ 0x140d6c9e0
 * 621 bytes, 32 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6ca08 sub_140d6c860
 *   0x140d6ca85 sub_140324c10
 *   0x140d6caa1 memcpy (import)
 *   0x140d6cab0 sub_140d5e7e0
 *   0x140d6cac5 sub_140d65200
 *   0x140d6cad7 sub_140324820
 *   0x140d6cae4 sub_140d5ff60
 *   0x140d6caf6 sub_140324820
 *   0x140d6cb14 sub_140324820
 *   0x140d6cb5a sub_1402d86e0
 *   0x140d6cb8d sub_140324820
 *   0x140d6cba2 sub_140324820
 *   0x140d6cbd7 sub_140324c10
 *   0x140d6cbfb sub_1402dae00
 *   0x140d6cc0b sub_140324820
 *   0x140d6cc24 sub_140324820
 *   0x140d6cc35 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140d6c9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_140d6c9e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c9e0_1) == 12, "");

struct s_140d6c9e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c9e0_0) == 8, "");

struct s_140d6c9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c9e0_32) == 28, "");

// 0x140d6c9e0 sub_140d6c9e0 (621 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140d6c9e0(struct s_140d6c9e0_0 *a1, struct s_140d6c9e0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16;
    int32_t v2, v3, v9;
    void *v14;
    uint8_t local_108[8];
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[64];
    uint64_t local_38;
    uint32_t local_30;

    v1 = sub_140d6c860(a1, a2);
    if (v1 != 0) {
        return (void *)(v1 + 16);
    }
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_98 = 0;
    *(ptr_u *)local_108 = local_d8;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    *(ptr_u *)local_108 = &local_88;
    v2 = a2->f0x8_32;
    local_88 = 0;
    *(uint32_u *)local_80 = v2;
    *(uint32_u *)&local_80[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_88 = v4;
        v3 = *(uint32_u *)local_80;
    }
    if (v3 != 0) {
        memcpy(v4, a2->f0x0_64, (int64_t)v3 << 1) /* likely */;
    }
    sub_140d5e7e0(local_78, local_d8);
    sub_140d65200(a1, local_108, &local_88, 0);
    local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_38 = 0;
    }
    sub_140d5ff60(local_78);
    *(uint64_u *)local_80 = 0;
    v6 = local_88;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    v7 = (int64_t)*(int32_u *)local_108 * 104 + a1->f0x0_64;
    *(uint32_u *)&local_98[8] = 0;
    v8 = *(uint64_u *)local_98;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)local_98 = 0;
    }
    local_100 = (uint64_t)local_d8;
    local_f8 = 0;
    local_f4 = 1;
    local_f0 = (uint64_t)&local_c8;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    local_e0 = 0;
    if (*(uint32_u *)&local_b8[8] == 0) {
        v9 = 0;
    L_b14:
        if (v9 < 0 || v9 >= *(int32_u *)(local_f0 + 24)) {
            *(uint32_u *)&local_d8[8] = 0;
            if (*(uint32_u *)&local_d8[12] != 0) {
                *(uint32_u *)&local_d8[12] = 0;
                v10 = *(uint64_u *)local_d8;
                if (v10 != 0) {
                    *(uint64_u *)local_d8 = sub_140324c10(v10, 0, 8) /* likely */;
                }
            }
            *(uint64_u *)local_a8 = 0;
            *(uint32_u *)&local_b8[8] = 0;
            if (*(uint32_u *)&local_b8[12] != 0) {
                *(uint32_u *)&local_b8[12] = 0;
                sub_1402dae00(&local_c8, 0);
            }
            v11 = *(uint64_u *)local_b8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)local_b8 = 0;
            }
            *(uint64_u *)&local_d8[8] = 0;
            v12 = *(uint64_u *)local_d8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            return (void *)(v7 + 16);
        }
        v13 = (int64_t)v9 * 56 + *(uint64_u *)local_100;
        *(uint64_u *)(v13 + 32) = 0;
        v14 = (void *)(v13 + 24);
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            *(uint64_u *)v14 = 0;
        }
        *(uint64_u *)(v13 + 8) = 0;
        v16 = *(uint64_u *)v13;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            *(uint64_u *)v13 = 0;
        }
        local_e8 = local_e8 & ~local_f4;
    }
    sub_1402d86e0(&local_f8);
    v9 = local_e4;
    goto L_b14;
}
