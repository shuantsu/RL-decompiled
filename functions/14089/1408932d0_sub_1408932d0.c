/* sub_1408932d0 @ 0x1408932d0
 * 487 bytes, 24 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408932f9 sub_1408934c0
 *   0x14089332f sub_140324c10
 *   0x14089334f memcpy (import)
 *   0x140893362 sub_140324820
 *   0x1408933b4 sub_140324c10
 *   0x1408933cd sub_140324e20
 *   0x1408933ef sub_1402d2f70
 *   0x14089340a sub_1402d7bd0
 *   0x140893428 sub_140324c10
 *   0x14089346a sub_140324820
 *   0x140893482 sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffce0 g_1424ffce0 read 8
 *   0x1424ffce8 g_1424ffce8 read 4
 * interface:
 *   signature: i64@rax sub_1408932d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408932d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408932d0_1) == 16, "");

struct s_1408934c0_2; /* likely: accessed elsewhere (types.h) */

// 0x1408932d0 sub_1408932d0 (487 bytes)
// likely: the result (heuristic)
struct s_1408932d0_1 *sub_1408932d0(uint64_t a1, struct s_1408932d0_1 *a2, struct s_1408934c0_2 *a3)
{
    uint32_t v1, v4, v12, v18, v19;
    int32_t v2, v3, v7, v8, v9, v13, v14, v21, v23;
    bool v5, v11;
    uint64_t v6, v10, v16, v17, v20, v22, v24;
    void *v15;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_1408934c0(__noarg, &local_60, a3);
    v1 = *(uint32_u *)local_58;
    v2 = v1 - 1;
    v3 = v1 == 0 ? 0 : v2;
    if (v3 != 0) {
        if (v3 < 33) {
            v4 = v1;
        } else {
            v5 = v1 != 0;
            v6 = v5 ? local_60 : (uint64_t)&g_141a682c0;
            v7 = v5 ? v2 : 0;
            v8 = v7 > 29 ? 29 : v7;
            v9 = v8 == 0 ? 0 : v8 + 1;
            local_40 = 0;
            local_38 = v9;
            local_34 = v9;
            if (v9 < 1) {
                v10 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_40 = v10;
            }
            v11 = v9 == 0;
            if (!v11) {
                sub_140324e20(v10, v6, (uint32_t)v9) /* likely */;
            }
            v12 = (int32_t)-(int32_t)(v9 != 0) + 4;
            sub_1402d2f70(&local_50, &local_40, v12);
            v13 = local_48 + v12;
            local_48 = v13;
            v14 = local_44;
            if (v13 <= v14) {
                v15 = (void *)local_50;
            } else {
                v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
                local_44 = v16;
                v15 = (void *)local_50;
                if (v15 != NULL || (int32_t)v16 >= 1) {
                    v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                    local_50 = (uint64_t)v15;
                }
            }
            *(uint64_u *)(v15 + ((int64_t)(v11 ? v9 : v9 - 1) << 1)) = 0x2e002e002e;
            v17 = local_50;
            local_30 = v17;
            v18 = local_48;
            local_28 = v18;
            v19 = local_44;
            local_24 = v19;
            v20 = local_60;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            local_60 = v17;
            *(uint32_u *)local_58 = v18;
            *(uint32_u *)&local_58[4] = v19;
            if (v10 == 0) {
                v4 = v18;
            } else {
                sub_140324820(v10) /* likely */;
                v4 = *(uint32_u *)local_58;
            }
        }
        a2->f0x0_64 = local_60;
        a2->f0x8_32 = v4;
        a2->f0xc_32 = *(uint32_u *)&local_58[4];
    } else {
        v21 = *(uint32_u *)&g_1424ffce8;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v21;
        a2->f0xc_32 = v21;
        if (v21 < 1) {
            v22 = 0;
        } else {
            v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            a2->f0x0_64 = v22;
        }
        v23 = a2->f0x8_32;
        if (v23 != 0) {
            memcpy(v22, *(uint64_u *)&g_1424ffce0, (int64_t)v23 << 1) /* likely */;
        }
        *(uint64_u *)local_58 = 0;
        v24 = local_60;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    return a2;
}
