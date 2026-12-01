/* sub_140c1b230 @ 0x140c1b230
 * 721 bytes, 38 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419debe0
 * calls:
 *   0x140c1b2bd sub_140398300
 *   0x140c1b2f3 sub_1402d2f70
 *   0x140c1b30e sub_1402d7bd0
 *   0x140c1b32c sub_140324c10
 *   0x140c1b350 memcpy (import)
 *   0x140c1b3a2 sub_140324c10
 *   0x140c1b3c1 memcpy (import)
 *   0x140c1b3df sub_140324820
 *   0x140c1b409 sub_140324820
 *   0x140c1b423 sub_140324820
 *   0x140c1b440 sub_140398300
 *   0x140c1b458 sub_1402d4220
 *   0x140c1b46d sub_140324820
 *   0x140c1b4a0 sub_140324820
 *   0x140c1b4ba sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7b840 u"%c"
 *   0x141d7b848 u"%%%02x"
 * interface:
 *   signature: i64@rax sub_140c1b230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140c1b230_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b230_0) == 16, "");

struct s_140c1b230_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1b230_32) == 16, "");

// 0x140c1b230 sub_140c1b230 (721 bytes)
// likely: the result (heuristic)
struct s_140c1b230_0 *sub_140c1b230(struct s_140c1b230_0 *a1, void *a2)
{
    uint16_t v1, v5, v29;
    uint64_t v2, v4, v8, v9, v10, v13, v14, v22, v23, v27, v28;
    uint32_t v3, v6, v12, v15, v16, v17, v19, v24, v25, v26;
    struct s_140c1b230_32 *v7;
    int32_t v11, v20, v21;
    bool v18;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_98 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_98 = 1;
    v1 = *(uint16_u *)a2;
    if (v1 == 0) {
        return a1;
    }
    v2 = v1;
    v3 = 1;
    v4 = 0;
    do {
        if ((uint16_t)v2 < 97 || (uint16_t)v2 >= 123) {
            v5 = v2 - 38;
            if (v5 > 52 || !(((uint64_t)0x1ffffffa8fff81 >> ((uint64_t)v5 & 0x3f)) & 1)) {
                sub_140398300(&local_60, u"%%%02x", (uint16_t)v2) /* likely */;
                v6 = v3 | 8;
                local_98 = v6;
                v7 = (struct s_140c1b230_32 *)sub_1402d4220(a1, &local_50, &local_60);
                if ((void *)a1 != v7) {
                    v8 = a1->f0x0_64;
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                    }
                    a1->f0x0_64 = v7->f0x0_64;
                    v7->f0x0_64 = 0;
                    a1->f0x8_32 = v7->f0x8_32;
                    a1->f0xc_32 = v7->f0xc_32;
                    v7->f0x8_64 = 0;
                }
                local_48 = 0;
                v9 = local_50;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                    local_50 = 0;
                }
                local_58 = 0;
                v10 = local_60;
                if (v10 == 0) {
                    v3 = v6;
                    goto continue_b36;
                }
                sub_140324820(v10) /* likely */;
                local_60 = 0;
                v3 = v6;
                goto continue_b36;
            }
        }
        sub_140398300(&local_70, u"%c", (uint16_t)v2) /* likely */;
        local_98 = v3 | 2;
        v11 = a1->f0x8_32;
        v12 = *(uint32_u *)local_68;
        if (v12 == 0) {
            local_80 = 0;
            *(uint32_u *)local_78 = v11;
            *(uint32_u *)&local_78[4] = v11;
            if (v11 < 1) {
                v13 = 0;
                v14 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_80 = v13;
                v14 = v13;
            }
            if (v11 != 0) {
                memcpy(v13, a1->f0x0_64, (int64_t)v11 << 1) /* likely */;
            }
            v15 = v3 | 6;
            local_98 = v15;
            v16 = v11;
            v17 = v11;
            v3 = v15;
        } else {
            v18 = v11 == 0;
            v19 = v18 ? v12 : v12 - 1;
            sub_1402d2f70(&local_90, a1, v19);
            v20 = *(uint32_u *)local_88 + v19;
            *(uint32_u *)local_88 = v20;
            v21 = *(uint32_u *)&local_88[4];
            if (v20 <= v21) {
                v22 = local_90;
            } else {
                v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
                *(uint32_u *)&local_88[4] = v23;
                v22 = local_90;
                if (v22 != 0 || (int32_t)v23 >= 1) {
                    v22 = sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
                    local_90 = v22;
                }
            }
            memcpy(v22 + ((int64_t)(v18 ? v11 : v11 - 1) << 1), local_70, (int64_t)*(int32_u *)local_68 << 1) /* likely */;
            v13 = local_90;
            local_80 = v13;
            local_90 = 0;
            v24 = *(uint32_u *)local_88;
            *(uint32_u *)local_78 = v24;
            v25 = *(uint32_u *)&local_88[4];
            *(uint32_u *)&local_78[4] = v25;
            v26 = v3 | 6;
            local_98 = v26;
            *(uint64_u *)local_88 = 0;
            v16 = v24;
            v17 = v25;
            v14 = v13;
            v3 = v26;
        }
        if ((void *)a1 != &local_80) {
            v27 = a1->f0x0_64;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
            a1->f0x0_64 = v13;
            a1->f0x8_32 = v16;
            a1->f0xc_32 = v17;
            v14 = 0;
        }
        *(uint64_u *)local_78 = 0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_80 = 0;
        }
        *(uint64_u *)local_68 = 0;
        v28 = local_70;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_70 = 0;
        }
    continue_b36:
        v4 = v4 + 2;
        v29 = *(uint16_u *)(shadow_1 + v4);
        v2 = v29;
    } while (v29 != 0);
    return a1;
}
