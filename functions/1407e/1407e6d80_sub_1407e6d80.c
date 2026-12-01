/* sub_1407e6d80 @ 0x1407e6d80
 * 799 bytes, 26 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdee0, unwind sub_1419cdf20
 * calls:
 *   0x1407e6db8 sub_14038f5c0
 *   0x1407e6e15 sub_1407c30d0
 *   0x1407e6e7c sub_140779f00
 *   0x1407e6eb6 sub_140324c10
 *   0x1407e6ecd memcpy (import)
 *   0x1407e6f5b sub_140779f00
 *   0x1407e6f94 sub_140324c10
 *   0x1407e6faa memcpy (import)
 *   0x1407e6fca sub_140324820
 *   0x1407e6fe0 sub_140324820
 *   0x1407e6ff8 sub_140324820
 *   0x1407e7011 sub_140324820
 *   0x1407e7029 sub_14079d750
 *   0x1407e7041 sub_1407a2e40
 *   0x1407e7054 sub_140324820
 *   0x1407e706a sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407e6d80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e6d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[636];
    uint64_t f0x2e8_64; /* struct s_1407e6d80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6d80_0) == 752, "");

struct s_1407e6d80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407e6d80_32) == 76, "");

// 0x1407e6d80 sub_1407e6d80 (799 bytes)
// likely: that there is no result (heuristic)
void sub_1407e6d80(struct s_1407e6d80_0 *a1)
{
    struct s_1407e6d80_32 *v1, *v27;
    void *v2, *v5, *v8, *v11, *v15, *v18, *v21;
    int32_t v3, v9, v22, v30;
    uint64_t v4, v6, v7, v10, v13, v19, v20, v23, v24, v25, v26, v28, v29;
    float v12, v14, v16, v17;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint16_t local_60;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1->f0x2e8_64 != 0) {
        return;
    }
    v1 = (struct s_1407e6d80_32 *)sub_14038f5c0(80) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
        v2 = (void *)v1 + 16;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)&v1->f0x20_64 = 0;
        *(uint128_u *)&v1->f0x30_64 = 0;
        *(uint128_u *)&v1->f0x40_64 = 0;
        shadow_0 = (uint64_t)v1;
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        shadow_0 = (uint64_t)v2;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    a1->f0x2e8_64 = (uint64_t)v1;
    sub_1407c30d0(v1, a1->f0x68_32);
    if ((int32_t)a1->f0x68_32 < 1) {
        return;
    }
    shadow_1 = (uint64_t)&local_e8;
    shadow_2 = (uint64_t)&local_b0;
    v3 = 0;
    do {
        v4 = (int64_t)v3 * 56;
        v5 = (void *)a1->f0x60_64;
        v6 = v4 + (uint64_t)v5;
        *(uint64_u *)local_108 = *(uint64_u *)v6;
        local_100 = *(uint32_u *)(v6 + 8);
        sub_140779f00(&local_f8, v5 + 16 + v4);
        v7 = (uint64_t)v5 + 32 + v4;
        local_e8 = 0;
        *(uint64_u *)local_e0 = 0;
        if ((uint64_t)&local_e8 != v7) {
            v8 = (void *)(v7 + 8);
            v9 = *(uint32_u *)v8;
            *(uint32_u *)local_e0 = 0;
            if (v9 >= 1) {
                *(uint32_u *)&local_e0[4] = v9;
                v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_e8 = v10;
                memcpy(v10, *(uint64_u *)v7, (int64_t)*(int32_u *)v8 << 1) /* likely */;
                *(uint32_u *)local_e0 = *(uint32_u *)v8;
            }
        }
        local_d8 = *(uint32_u *)(v6 + 48);
        v11 = (void *)a1->f0x60_64;
        v12 = *(float_u *)local_108;
        v13 = v4 + (uint64_t)v11;
        *(float_u *)v13 = v12;
        v14 = *(float_u *)&local_108[4];
        *(float_u *)(v13 + 4) = v14;
        v15 = (void *)(v13 + 8);
        *(uint32_u *)v15 = local_100;
        v16 = v12 * 0.2f;
        v17 = v14 * 0.2f;
        v18 = (void *)(v13 + 48);
        *(uint32_u *)v18 = ((f32_to_i32_nearest(v17 + v17 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v16 + v16 + 0.5f) >> 1);
        local_d0 = *(uint64_u *)v13;
        local_c8 = *(uint32_u *)v15;
        sub_140779f00(&local_c0, v11 + 16 + v4);
        v19 = (uint64_t)v11 + 32 + v4;
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        if ((uint64_t)&local_b0 == v19) {
            v20 = 0;
        } else {
            v21 = (void *)(v19 + 8);
            v22 = *(uint32_u *)v21;
            *(uint32_u *)local_a8 = 0;
            if (v22 < 1) {
                v20 = 0;
            } else {
                *(uint32_u *)&local_a8[4] = v22;
                v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
                local_b0 = v23;
                memcpy(v23, *(uint64_u *)v19, (int64_t)*(int32_u *)v21 << 1) /* likely */;
                *(uint32_u *)local_a8 = *(uint32_u *)v21;
                v20 = local_b0;
            }
        }
        local_a0 = *(uint32_u *)v18;
        *(uint64_u *)local_a8 = 0;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_b0 = 0;
        }
        local_b8 = 0;
        v24 = local_c0;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_c0 = 0;
        }
        *(uint64_u *)local_e0 = 0;
        v25 = local_e8;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_e8 = 0;
        }
        local_f0 = 0;
        v26 = local_f8;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        v27 = (struct s_1407e6d80_32 *)a1->f0x2e8_64;
        sub_14079d750(local_98, a1->f0x60_64 + v4);
        local_60 = v3;
        sub_1407a2e40(v27, &shadow_0, local_98, 0);
        local_70 = 0;
        v28 = local_78;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_78 = 0;
        }
        local_80 = 0;
        v29 = local_88;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
        }
        v30 = v3 + 1;
        v3 = v30;
    } while (v3 < (int32_t)a1->f0x68_32);
    return;
}
