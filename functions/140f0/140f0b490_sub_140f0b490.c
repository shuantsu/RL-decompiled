/* sub_140f0b490 @ 0x140f0b490
 * 578 bytes, 29 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0b4ba sub_140f0b210
 *   0x140f0b4c6 sub_1403c4d50
 *   0x140f0b525 sub_140324c10
 *   0x140f0b555 sub_1402d7bd0
 *   0x140f0b574 sub_140324c10
 *   0x140f0b590 memcpy (import)
 *   0x140f0b5b1 sub_1402d7bd0
 *   0x140f0b5d0 sub_140324c10
 *   0x140f0b622 sub_140324c10
 *   0x140f0b642 memcpy (import)
 *   0x140f0b686 sub_140324820
 *   0x140f0b69a sub_140324820
 *   0x140f0b6b1 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: i64@rax sub_140f0b490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0ab80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140f0b490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b490_1) == 16, "");

struct s_140f0b210_0; /* likely: accessed elsewhere (types.h) */

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0b490 sub_140f0b490 (578 bytes)
// likely: the result (heuristic)
struct s_140f0b490_1 *sub_140f0b490(struct s_140f0b210_0 *a1, struct s_140f0b490_1 *a2)
{
    int32_t v1, v10, v13, v16, v18;
    void *v2, *v3, *v4, *v12;
    uint64_t v5, v15, v17, v19, v20, v24, v25, v26;
    uint32_t v6, v7, v8, v9, v14, v21, v23;
    int64_t v11;
    uint8_t v22;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    local_78 = 0;
    sub_1403c4d50(sub_140f0b210(a1, shadow_1), &local_60);
    local_70 = 0;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        v1 = *(uint32_u *)local_58;
        *(uint32_u *)local_68 = v1;
        *(uint32_u *)&local_68[4] = v1;
        if (v1 < 1) {
            v2 = NULL;
            v3 = NULL;
            v4 = NULL;
        } else {
            v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_70 = (uint64_t)v2;
            v3 = v2;
            v4 = v2;
        }
        if (v1 != 0) {
            memcpy(v2, local_60, (int64_t)v1 << 1) /* likely */;
            v4 = v3;
        }
        v5 = (uint64_t)&local_70;
        v6 = 2;
    } else {
        v7 = *(uint32_u *)local_58;
        v8 = (int32_t)-(int32_t)(v7 != 0) + 4;
        shadow_2 = v8;
        v9 = v7 == 0 ? v7 : v7 - 1;
        *(uint32_u *)shadow_1 = v9;
        *(uint64_u *)local_68 = 0;
        v10 = v8 + v7;
        if (v10 == 0) {
            v11 = v7;
            v12 = NULL;
            v13 = 0;
            v14 = 0;
            v4 = NULL;
        } else {
            *(uint32_u *)&local_68[4] = v10;
            if (v10 < 1) {
                v11 = v7;
                v12 = NULL;
                v13 = v10;
                v14 = v10;
                v4 = NULL;
            } else {
                v12 = (void *)sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                local_70 = (uint64_t)v12;
                v11 = *(uint32_u *)local_58;
                v13 = v10;
                v14 = v10;
                v4 = v12;
            }
        }
        if ((uint32_t)v11 == 0) {
            v15 = 0;
            v16 = v9;
        } else {
            v15 = (int32_t)v11;
            *(uint32_u *)local_68 = v11;
            if ((int32_t)v11 > v13) {
                v17 = sub_1402d7bd0(v11, v14, 2);
                v14 = v17;
                *(uint32_u *)&local_68[4] = v17;
                if (v12 != NULL || (int32_t)v17 >= 1) {
                    v12 = (void *)sub_140324c10(v12, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_70 = (uint64_t)v12;
                    v4 = v12;
                }
            }
            memcpy(v12, local_60, v15 << 1) /* likely */;
            v16 = *(uint32_u *)shadow_1;
        }
        v18 = (uint32_t)v15 + shadow_2;
        *(uint32_u *)local_68 = v18;
        if (v18 > (int32_t)v14) {
            v19 = sub_1402d7bd0((uint32_t)v18, v14, 2);
            v14 = v19;
            *(uint32_u *)&local_68[4] = v19;
            if (v12 != NULL || (int32_t)v19 >= 1) {
                v4 = (void *)sub_140324c10(v12, (uint32_t)(v19 << 1), 8) /* likely */;
            }
        }
        *(uint64_u *)(v4 + ((int64_t)v16 << 1)) = 0x460053005f;
        local_50 = (uint64_t)v4;
        local_48 = v18;
        local_44 = v14;
        v5 = (uint64_t)&local_50;
        v6 = 9;
    }
    a2->f0x0_64 = (uint64_t)v4;
    *(uint64_u *)v5 = 0;
    v20 = v5 + 8;
    a2->f0x8_32 = *(uint32_u *)v20;
    a2->f0xc_32 = *(uint32_u *)(v5 + 12);
    *(uint64_u *)v20 = 0;
    v21 = v6 | 4;
    if (((uint8_t)v21 & 2) == 0) {
        v22 = v21;
    } else {
        v23 = v21 & 0xfffffffd;
        local_78 = v23;
        v24 = local_70;
        if (v24 == 0) {
            v22 = v23;
        } else {
            sub_140324820(v24) /* likely */;
            v22 = v23;
        }
    }
    if ((v22 & 1) != 0) {
        v25 = local_50;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
    }
    *(uint64_u *)local_58 = 0;
    v26 = local_60;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return a2;
}
