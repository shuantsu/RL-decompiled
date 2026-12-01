/* sub_140f08b90 @ 0x140f08b90
 * 755 bytes, 37 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f08bd2 sub_140ed8310
 *   0x140f08bff (indirect)
 *   0x140f08c0f sub_140324820
 *   0x140f08c3d sub_140393f30
 *   0x140f08c61 sub_1402d2f70
 *   0x140f08c7c sub_1402d7bd0
 *   0x140f08c9a sub_140324c10
 *   0x140f08cfd sub_1402d2f70
 *   0x140f08d18 sub_1402d7bd0
 *   0x140f08d36 sub_140324c10
 *   0x140f08d59 memcpy (import)
 *   0x140f08da6 sub_140324c10
 *   0x140f08dc5 memcpy (import)
 *   0x140f08ddc sub_140324820
 *   0x140f08dfc sub_140324820
 *   0x140f08e11 sub_140324820
 *   0x140f08e27 sub_140324820
 *   0x140f08e63 qsort (import)
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140f08b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140f08b90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08b90_1) == 12, "");

struct s_140393430_0; /* likely: accessed elsewhere (types.h) */

struct s_140f08b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08b90_32) == 112, "");

struct s_140f08b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08b90_33) == 12, "");

struct s_140f08b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08b90_34) == 12, "");

// 0x140f08b90 sub_140f08b90 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140f08b90(struct s_140393430_0 *a1, struct s_140f08b90_1 *a2)
{
    uint64_t v1, v3, v4, v6, v7, v9, v16, v17, v21, v22, v29, v30, v33, v34;
    struct s_140f08b90_33 *v2;
    int32_t v5, v8, v11, v13, v14, v18, v27, v28, v35, v36;
    struct s_140f08b90_34 *v10;
    uint32_t v12, v20, v23, v24, v26, v31, v32;
    void *v15, *v19;
    bool v25;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 104);
    v2 = (struct s_140f08b90_33 *)sub_140ed8310(&local_48, a1);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, a2, v3, 1, 0) /* likely */;
    local_40 = 0;
    v4 = local_48;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v5 = a2->f0x8_32;
    if (v5 == 0) {
        return;
    }
    if (v5 < 1) {
        v6 = (uint32_t)v5;
        qsort(a2->f0x0_64, v6, 16, sub_140ef1820) /* likely */;
        return;
    }
    shadow_2 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = a2->f0x0_64 + v7;
        v10 = (struct s_140f08b90_34 *)sub_140393f30(a1, &local_48);
        v11 = v10->f0x8_32;
        v12 = (int32_t)-(int32_t)(v11 != 0) + 2;
        sub_1402d2f70(&local_88, v10, v12);
        v13 = *(uint32_u *)local_80 + v12;
        *(uint32_u *)local_80 = v13;
        v14 = *(uint32_u *)&local_80[4];
        if (v13 <= v14) {
            v15 = (void *)local_88;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
            *(uint32_u *)&local_80[4] = v16;
            v15 = (void *)local_88;
            if (v15 != NULL || (int32_t)v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                local_88 = (uint64_t)v15;
            }
        }
        *(uint32_u *)(v15 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1)) = 92;
        v17 = local_88;
        local_58 = v17;
        local_88 = 0;
        v18 = *(uint32_u *)local_80;
        *(uint32_u *)local_50 = v18;
        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_80[4];
        *(uint64_u *)local_80 = 0;
        v19 = (void *)(v9 + 8);
        v20 = *(uint32_u *)v19;
        if (v20 == 0) {
            local_68 = 0;
            *(uint32_u *)local_60 = v18;
            *(uint32_u *)&local_60[4] = v18;
            if (v18 < 1) {
                v21 = 0;
                v22 = 0;
            } else {
                v21 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                local_68 = v21;
                v22 = v21;
            }
            if (v18 == 0) {
                v23 = v18;
                v24 = v18;
            } else {
                memcpy(v21, v17, (int64_t)v18 << 1) /* likely */;
                v23 = v18;
                v24 = v18;
            }
        } else {
            v25 = v18 == 0;
            v26 = v25 ? v20 : v20 - 1;
            sub_1402d2f70(&local_78, &local_58, v26);
            v27 = *(uint32_u *)local_70 + v26;
            *(uint32_u *)local_70 = v27;
            v28 = *(uint32_u *)&local_70[4];
            if (v27 <= v28) {
                v29 = local_78;
            } else {
                v30 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 2);
                *(uint32_u *)&local_70[4] = v30;
                v29 = local_78;
                if (v29 != 0 || (int32_t)v30 >= 1) {
                    v29 = sub_140324c10(v29, (uint32_t)(v30 << 1), 8) /* likely */;
                    local_78 = v29;
                }
            }
            memcpy(v29 + ((int64_t)(v25 ? v18 : v18 - 1) << 1), *(uint64_u *)v9, (int64_t)*(int32_u *)v19 << 1) /* likely */;
            v21 = local_78;
            local_68 = v21;
            local_78 = 0;
            v31 = *(uint32_u *)local_70;
            *(uint32_u *)local_60 = v31;
            v32 = *(uint32_u *)&local_70[4];
            *(uint32_u *)&local_60[4] = v32;
            *(uint64_u *)local_70 = 0;
            v22 = v21;
            v23 = v31;
            v24 = v32;
        }
        if (v9 != (uint64_t)&local_68) {
            v33 = *(uint64_u *)v9;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
            *(uint64_u *)v9 = v21;
            *(uint32_u *)v19 = v23;
            *(uint32_u *)(v9 + 12) = v24;
            v22 = 0;
        }
        *(uint64_u *)local_60 = 0;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v34 = local_48;
        if (v34 != 0) {
            sub_140324820(v34) /* likely */;
            local_48 = 0;
        }
        v35 = v8 + 1;
        v7 = shadow_2 + 16;
        shadow_2 = v7;
        a2 = (struct s_140f08b90_1 *)shadow_1;
        v36 = a2->f0x8_32;
        a1 = (struct s_140393430_0 *)shadow_0;
        v8 = v35;
    } while (v8 < v36);
    v6 = (uint32_t)v36;
    qsort(a2->f0x0_64, v6, 16, sub_140ef1820) /* likely */;
    return;
}
