/* sub_140918530 @ 0x140918530
 * 635 bytes, 38 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091856f (indirect)
 *   0x140918589 (indirect)
 *   0x1409185af (indirect)
 *   0x1409185cc (indirect)
 *   0x14091861f (indirect)
 *   0x14091863c (indirect)
 *   0x14091867d (indirect)
 *   0x1409186af (indirect)
 *   0x1409186cc (indirect)
 *   0x140918703 sub_140324c10
 *   0x14091872f sub_1402d7bd0
 *   0x140918751 sub_140324c10
 *   0x14091876f (indirect)
 *   0x14091877b sub_140379980
 *   0x14091878e sub_140324820
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7370 g_141cd7370 stored
 *   0x141ce82d0 g_141ce82d0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_140918530(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140918530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140918530_0) == 84, "");

// 0x140918530 sub_140918530 (635 bytes)
// likely: the result (heuristic)
struct s_140918530_0 *sub_140918530(struct s_140918530_0 *a1)
{
    uint64_t v1, v4, v7, v10, v15, v17, v20, v21;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14;
    uint32_t v13, v19;
    int64_t v16, v18;
    uint8_t local_58[3];
    uint8_t local_55[5];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint32_t local_30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[3]; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_3[8]; // in the caller's frame: entry sp + 35

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_3, 4) /* likely */;
    } else {
        v1 = (uint64_t)shadow_3_3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, local_58, 4) /* likely */;
    } else {
        v4 = (uint64_t)local_55;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    local_50 = (uint64_t)&g_141ce82d0;
    local_48 = (uint64_t)&g_141cd7370;
    *(uint32_u *)shadow_2 = 4;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
    } else {
        v7 = (uint64_t)&shadow_2[3];
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x1c_32 != 0) {
        sub_140379980(a1, &local_40);
    } else if ((int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_140379980(a1, &local_40);
    } else if ((int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_140379980(a1, &local_40);
    } else {
        VCALL(a1, 6)(a1, (int64_t)*(int32_u *)local_38 << 2, (int64_t)*(int32_u *)&local_38[4] << 2) /* likely */;
        if (a1->f0x18_32 != 0) {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
            } else {
                v10 = (uint64_t)&shadow_0[3];
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            *(uint32_u *)local_38 = 0;
            v13 = *(uint32_u *)&local_38[4];
            v14 = *(uint32_u *)shadow_0;
            v15 = local_40;
            if (v13 == (uint32_t)v14) {
                v16 = (uint32_t)v14;
                v17 = 0;
                v18 = v13;
            } else {
                *(uint32_u *)&local_38[4] = v14;
                if (v15 != 0 || v14 >= 1) {
                    v15 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
                    local_40 = v15;
                    v16 = *(uint32_u *)shadow_0;
                    v17 = *(uint32_u *)local_38;
                    v18 = *(uint32_u *)&local_38[4];
                } else {
                    v16 = (uint32_t)v14;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                }
            }
            v19 = v16 + v17;
            *(uint32_u *)local_38 = v19;
            if ((int32_t)v19 > (int32_t)v18) {
                v20 = sub_1402d7bd0(v19, v18, 4);
                *(uint32_u *)&local_38[4] = v20;
                v15 = local_40;
                if (v15 != 0 || (int32_t)v20 >= 1) {
                    v15 = sub_140324c10(v15, (uint32_t)(v20 << 2), 8) /* likely */;
                    local_40 = v15;
                }
                v16 = *(uint32_u *)shadow_0;
            }
            VCALL(a1, 1)(a1, v15, (uint32_t)v16 * *(uint32_u *)shadow_2) /* likely */;
        }
    }
    *(uint64_u *)local_38 = 0;
    v21 = local_40;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return a1;
}
