/* sub_140bda2c0 @ 0x140bda2c0
 * 643 bytes, 30 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bda311 (indirect)
 *   0x140bda33c (indirect)
 *   0x140bda345 sub_140c12680
 *   0x140bda35d sub_140c1c240
 *   0x140bda3b3 sub_140324c10
 *   0x140bda3e3 sub_1402d7bd0
 *   0x140bda402 sub_140324c10
 *   0x140bda41e memcpy (import)
 *   0x140bda43a sub_1402d7bd0
 *   0x140bda459 sub_140324c10
 *   0x140bda473 memcpy (import)
 *   0x140bda4a5 sub_140324c10
 *   0x140bda4c2 memcpy (import)
 *   0x140bda4e8 (indirect)
 *   0x140bda4f5 sub_140324820
 *   0x140bda50c sub_140324820
 *   0x140bda525 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bda2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c12680_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140bda2c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bda2c0_1) == 48, "");

struct s_140c12680_0; /* likely: accessed elsewhere (types.h) */

// 0x140bda2c0 sub_140bda2c0 (643 bytes)
// likely: that there is no result (heuristic)
void sub_140bda2c0(struct s_140c12680_0 *a1, struct s_140bda2c0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v21;
    uint64_t v2, v7, v14, v17, v18, v20, v23, v24;
    uint32_t v5, v8, v11, v16, v22;
    int32_t v6, v9, v12, v15, v19;
    bool v10;
    int64_t v13;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if ((uint32_t)sub_140c12680(a1, &local_68) != 0) {
        sub_140c1c240(a1, &local_48);
        v5 = *(uint32_u *)local_60;
        local_58 = 0;
        if (v5 == 0) {
            v6 = *(uint32_u *)local_40;
            *(uint32_u *)local_50 = v6;
            *(uint32_u *)&local_50[4] = v6;
            if (v6 < 1) {
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_58 = v7;
            }
            if (v6 == 0) {
                v8 = v6;
            } else {
                memcpy(v7, local_48, (int64_t)v6 << 1) /* likely */;
                v8 = v6;
            }
        } else {
            v9 = *(uint32_u *)local_40;
            v10 = v9 == 0;
            v11 = v10 ? v5 : v5 - 1;
            *(uint64_u *)local_50 = 0;
            v12 = v11 + v9;
            if (v12 == 0) {
                v13 = (uint32_t)v9;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v7 = 0;
            } else {
                *(uint32_u *)&local_50[4] = v12;
                if (v12 < 1) {
                    v13 = (uint32_t)v9;
                    v14 = 0;
                    v15 = v12;
                    v16 = v12;
                    v7 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_58 = v14;
                    v13 = *(uint32_u *)local_40;
                    v15 = v12;
                    v16 = v12;
                    v7 = v14;
                }
            }
            if ((uint32_t)v13 == 0) {
                v17 = 0;
            } else {
                v17 = (int32_t)v13;
                *(uint32_u *)local_50 = v13;
                if ((int32_t)v13 > v15) {
                    v18 = sub_1402d7bd0(v13, v16, 2);
                    v16 = v18;
                    *(uint32_u *)&local_50[4] = v18;
                    if (v14 != 0 || (int32_t)v18 >= 1) {
                        v14 = sub_140324c10(v14, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_58 = v14;
                        v7 = v14;
                    }
                }
                memcpy(v14, local_48, v17 << 1) /* likely */;
            }
            v19 = (uint32_t)v17 + v11;
            *(uint32_u *)local_50 = v19;
            if (v19 > (int32_t)v16) {
                v20 = sub_1402d7bd0((uint32_t)v19, v16, 2);
                v16 = v20;
                *(uint32_u *)&local_50[4] = v20;
                if (v14 != 0 || (int32_t)v20 >= 1) {
                    v7 = sub_140324c10(v14, (uint32_t)(v20 << 1), 8) /* likely */;
                }
            }
            memcpy(v7 + ((int64_t)(v10 ? v9 : v9 - 1) << 1), local_68, (int64_t)*(int32_u *)local_60 << 1) /* likely */;
            local_58 = v7;
            *(uint32_u *)local_50 = v19;
            *(uint32_u *)&local_50[4] = v16;
            v8 = v19;
            a3 = (void *)shadow_2;
        }
        v21 = *(ptr_u *)&g_1423b8e88;
        v22 = (uint32_t)VCALL(v21, 6)(v21, v8 != 0 ? v7 : (uint64_t)&g_141a682c0, 0, 1) /* likely */;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        *(uint64_u *)local_40 = 0;
        v23 = local_48;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
    } else {
        v22 = 0;
    }
    *(uint32_u *)a3 = v22;
    *(uint64_u *)local_60 = 0;
    v24 = local_68;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    return;
}
