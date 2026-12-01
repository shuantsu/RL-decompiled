/* sub_140c1d280 @ 0x140c1d280
 * 736 bytes, 29 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dec50
 * calls:
 *   0x140c1d2e7 sub_1402d86e0
 *   0x140c1d338 sub_1402d2f70
 *   0x140c1d353 sub_1402d7bd0
 *   0x140c1d371 sub_140324c10
 *   0x140c1d3ee sub_1402d2f70
 *   0x140c1d409 sub_1402d7bd0
 *   0x140c1d427 sub_140324c10
 *   0x140c1d44b memcpy (import)
 *   0x140c1d49a sub_140324c10
 *   0x140c1d4b6 memcpy (import)
 *   0x140c1d4db sub_1402d7bd0
 *   0x140c1d4fa sub_140324c10
 *   0x140c1d52c sub_140324820
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140c1d280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1d280_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d280_1) == 16, "");

struct s_140c1d280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d280_0) == 44, "");

struct s_140c1d280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d280_32) == 28, "");

// 0x140c1d280 sub_140c1d280 (736 bytes)
// likely: the result (heuristic)
struct s_140c1d280_1 *sub_140c1d280(struct s_140c1d280_0 *a1, struct s_140c1d280_1 *a2)
{
    int32_t v1, v5, v7, v8, v13, v23, v24, v30, v31, v32, v33;
    uint32_t v2, v6, v16, v18, v19, v20, v22, v27, v28, v29;
    uint64_t v3, v10, v12, v14, v17, v25, v26, v34, v35;
    void *v4, *v9, *v11, *v15;
    bool v21;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_44[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_a8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_a8 = 1;
    local_60 = (uint64_t)a1;
    local_58 = 0;
    local_54 = 1;
    local_50 = (uint64_t)a1 + 16;
    local_48 = 0xffffffff;
    *(uint64_u *)local_44 = 0;
    if (a1->f0x28_32 == 0) {
        v1 = 0;
        v2 = 1;
    L_b2:
        if (v1 < 0 || v1 >= *(int32_u *)(local_50 + 24)) {
            return a2;
        }
        v3 = (int64_t)v1 * 40;
        v4 = (void *)(a1->f0x0_64 + v3);
        v5 = *(uint32_u *)(v4 + 8);
        v6 = (int32_t)-(int32_t)(v5 != 0) + 3;
        sub_1402d2f70(&local_a0, v4, v6);
        v7 = *(uint32_u *)local_98 + v6;
        *(uint32_u *)local_98 = v7;
        v8 = *(uint32_u *)&local_98[4];
        if (v7 <= v8) {
            v9 = (void *)local_a0;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            *(uint32_u *)&local_98[4] = v10;
            v9 = (void *)local_a0;
            if (v9 != NULL || (int32_t)v10 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                local_a0 = (uint64_t)v9;
            }
        }
        v11 = v9 + ((int64_t)(v5 == 0 ? v5 : v5 - 1) << 1);
        *(uint32_u *)v11 = 0x20003a;
        *(uint16_u *)(v11 + 4) = 0;
        v12 = local_a0;
        local_70 = v12;
        local_a0 = 0;
        v13 = *(uint32_u *)local_98;
        *(uint32_u *)local_68 = v13;
        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_98[4];
        local_a8 = v2 | 2;
        *(uint64_u *)local_98 = 0;
        v14 = v3 + a1->f0x0_64;
        v15 = (void *)(v14 + 24);
        v16 = *(uint32_u *)v15;
        if (v16 == 0) {
            local_80 = 0;
            *(uint32_u *)local_78 = v13;
            *(uint32_u *)&local_78[4] = v13;
            if (v13 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_80 = v17;
            }
            if (v13 != 0) {
                memcpy(v17, v12, (int64_t)v13 << 1) /* likely */;
            }
            v18 = v2 | 6;
            local_a8 = v18;
            v19 = v13;
            v20 = v13;
            v2 = v18;
        } else {
            v21 = v13 == 0;
            v22 = v21 ? v16 : v16 - 1;
            sub_1402d2f70(&local_90, &local_70, v22);
            v23 = *(uint32_u *)local_88 + v22;
            *(uint32_u *)local_88 = v23;
            v24 = *(uint32_u *)&local_88[4];
            if (v23 <= v24) {
                v25 = local_90;
            } else {
                v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 2);
                *(uint32_u *)&local_88[4] = v26;
                v25 = local_90;
                if (v25 != 0 || (int32_t)v26 >= 1) {
                    v25 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                    local_90 = v25;
                }
            }
            memcpy(v25 + ((int64_t)(v21 ? v13 : v13 - 1) << 1), *(uint64_u *)(v14 + 16), (int64_t)*(int32_u *)v15 << 1) /* likely */;
            v17 = local_90;
            local_80 = v17;
            local_90 = 0;
            v27 = *(uint32_u *)local_88;
            *(uint32_u *)local_78 = v27;
            v28 = *(uint32_u *)&local_88[4];
            *(uint32_u *)&local_78[4] = v28;
            v29 = v2 | 6;
            local_a8 = v29;
            *(uint64_u *)local_88 = 0;
            v19 = v27;
            v20 = v28;
            v2 = v29;
        }
        v30 = a2->f0x8_32;
        v31 = v30 + 1;
        a2->f0x8_32 = v31;
        v32 = a2->f0xc_32;
        if (v31 > v32) {
            v33 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 16);
            a2->f0xc_32 = v33;
            v34 = a2->f0x0_64;
            if (v34 != 0 || v33 >= 1) {
                a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 4), 8) /* likely */;
            }
        }
        v35 = ((int64_t)v30 << 4) + a2->f0x0_64;
        *(uint64_u *)v35 = v17;
        local_80 = 0;
        *(uint32_u *)(v35 + 8) = v19;
        *(uint32_u *)(v35 + 12) = v20;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)local_68 = 0;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            local_70 = 0;
        }
        local_48 = local_48 & ~local_54;
    } else {
        v2 = 1;
    }
    sub_1402d86e0(&local_58);
    v1 = *(uint32_u *)local_44;
    a1 = (struct s_140c1d280_0 *)local_60;
    goto L_b2;
}
