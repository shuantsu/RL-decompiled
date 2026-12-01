/* sub_140ef4200 @ 0x140ef4200
 * 625 bytes, 33 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8530, unwind sub_1419f8560, unwind sub_1419f8590, unwind sub_1419f85d0
 * calls:
 *   0x140ef42e2 sub_140ea74b0
 *   0x140ef4307 sub_140324820
 *   0x140ef432d sub_140324c10
 *   0x140ef434c sub_1402dae00
 *   0x140ef435b sub_140324820
 *   0x140ef4371 sub_140324820
 *   0x140ef4396 sub_140324820
 *   0x140ef43bc sub_140324c10
 *   0x140ef43db sub_1402dae00
 *   0x140ef43ea sub_140324820
 *   0x140ef4400 sub_140324820
 *   0x140ef4410 __security_check_cookie
 *   0x140ef445d sub_140ea74b0
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140ef4200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef4200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4200_1) == 76, "");

struct s_140ef4200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4200_0) == 76, "");

// 0x140ef4200 sub_140ef4200 (625 bytes)
// likely: the result (heuristic)
struct s_140ef4200_1 *sub_140ef4200(struct s_140ef4200_0 *a1, struct s_140ef4200_1 *a2, void *a3)
{
    int32_t v1, v3, v6;
    uint64_t v2, v7, v9, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v4, v8, v10, v11, v12, v13;
    void *v5;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_40;

    local_e8 = (uint64_t)a2;
    local_f8 = 0;
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        v3 = *(uint32_u *)a3;
        v4 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + ((((int64_t)v1 - 1) & v3) << 2));
        v5 = (void *)a1->f0x0_64;
        v6 = v4;
        while (v6 != -1) {
            v7 = (int64_t)v6 * 96 + (uint64_t)v5;
            if (*(uint32_u *)v7 != (uint32_t)v3) goto continue_140ef4287;
            if (v7 == 0) break;
            local_f0 = (uint64_t)&local_88;
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            local_58 = 0;
            local_48 = 0;
            local_40 = 0;
            sub_140ea74b0(&local_88, v7 + 8);
            v8 = 1;
            v9 = (uint64_t)&local_88;
            goto L_b6;
        continue_140ef4287:
            v10 = *(uint32_u *)(v7 + 88);
            v6 = v10;
        }
    }
    local_f0 = (uint64_t)&local_d8;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_90 = 0;
    v8 = 2;
    v9 = (uint64_t)&local_d8;
L_b6:
    local_f8 = v8;
    local_f0 = (uint64_t)a2;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x40_64 = 0;
    a2->f0x48_32 = 0;
    sub_140ea74b0(a2, v9);
    v11 = v8 | 4;
    if (((uint8_t)v11 & 2) == 0) {
        v12 = v11;
    } else {
        v13 = v11 & 0xfffffffd;
        local_f8 = v13;
        local_90 = 0;
        v14 = local_98;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_98 = 0;
        }
        *(uint32_u *)local_d0 = 0;
        if (*(uint32_u *)&local_d0[4] != 0) {
            *(uint32_u *)&local_d0[4] = 0;
            v15 = local_d8;
            if (v15 != 0) {
                local_d8 = sub_140324c10(v15, 0, 8) /* likely */;
            }
        }
        local_a8 = 0;
        *(uint32_u *)local_b0 = 0;
        if (*(uint32_u *)&local_b0[4] != 0) {
            *(uint32_u *)&local_b0[4] = 0;
            sub_1402dae00(local_c8, 0);
        }
        v16 = local_b8;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            local_b8 = 0;
        }
        *(uint64_u *)local_d0 = 0;
        v17 = local_d8;
        if (v17 == 0) {
            v12 = v13;
        } else {
            sub_140324820(v17) /* likely */;
            local_d8 = 0;
            v12 = v13;
        }
    }
    if (((uint8_t)v12 & 1) == 0) {
        return a2;
    }
    local_f8 = v12 & 0xfffffffe;
    local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_48 = 0;
    }
    *(uint32_u *)local_80 = 0;
    if (*(uint32_u *)&local_80[4] != 0) {
        *(uint32_u *)&local_80[4] = 0;
        v19 = local_88;
        if (v19 != 0) {
            local_88 = sub_140324c10(v19, 0, 8) /* likely */;
        }
    }
    local_58 = 0;
    *(uint32_u *)local_60 = 0;
    if (*(uint32_u *)&local_60[4] != 0) {
        *(uint32_u *)&local_60[4] = 0;
        sub_1402dae00(local_78, 0);
    }
    v20 = local_68;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v21 = local_88;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return a2;
}
