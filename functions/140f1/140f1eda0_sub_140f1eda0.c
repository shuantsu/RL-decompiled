/* sub_140f1eda0 @ 0x140f1eda0
 * 1068 bytes, 46 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1edd8 sub_140753a30
 *   0x140f1ee01 sub_140324c10
 *   0x140f1ee22 memcpy (import)
 *   0x140f1ee4f sub_140324c10
 *   0x140f1ee70 memcpy (import)
 *   0x140f1ee7f sub_1403c4d50
 *   0x140f1ee90 sub_140312940
 *   0x140f1eea1 sub_1402d4220
 *   0x140f1eeb4 sub_140324820
 *   0x140f1eeca sub_140324820
 *   0x140f1eede sub_140312940
 *   0x140f1eeef sub_1402d4220
 *   0x140f1ef02 sub_140324820
 *   0x140f1ef3a sub_1402d7bd0
 *   0x140f1ef58 sub_140324c10
 *   0x140f1efac (indirect)
 *   0x140f1efcf sub_1402d7bd0
 *   0x140f1efef sub_140324c10
 *   0x140f1f03c sub_1403a6150
 *   0x140f1f077 sub_140324c10
 *   0x140f1f09c memcpy (import)
 *   0x140f1f0a5 sub_14030ad50
 *   0x140f1f0b1 sub_140303d60
 *   0x140f1f0d3 sub_14031dd10
 *   0x140f1f0f7 sub_1403963c0
 *   0x140f1f10e (indirect)
 *   0x140f1f135 sub_1403a6150
 *   0x140f1f15e (indirect)
 *   0x140f1f172 sub_140324820
 *   0x140f1f188 sub_140324820
 *   0x140f1f19e sub_140324820
 *   0x140f1f1aa sub_14030ad50
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e903e8 "_MapImage"
 *   0x141e903f8 ".MapImage"
 *   0x141e90410 u"Map image package '%s' doesn't exist"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f1eda0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1eda0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1eda0_2) == 16, "");

struct s_140f1eda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1eda0_1) == 60, "");

struct s_140f1eda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1eda0_0) == 128, "");

struct s_140753a30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140f1eda0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1eda0_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1eda0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1eda0_33) == 8, "");

// 0x140f1eda0 sub_140f1eda0 (1068 bytes)
// likely: that there is no result (heuristic)
void sub_140f1eda0(struct s_140f1eda0_0 *a1, struct s_140f1eda0_1 *a2, struct s_140f1eda0_2 *a3)
{
    uint64_t v1, v3, v5, v6, v7, v12, v16, v22, v23, v24, v25, v29, v30, v33, v34, v35;
    int32_t v2, v4, v8, v9, v10, v18, v19, v20, v21, v27, v31;
    void *v11, *v14, *v17, *v26, *v28, *v32;
    struct class_141b6a350 *v13;
    struct s_140f1eda0_33 *v15;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    sub_140753a30(*(uint64_u *)&g_1424ffc98, 0);
    if (a2 != NULL) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_78);
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v1 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v1;
            v2 = *(uint32_u *)local_70;
            if (v2 != 0) {
                memcpy(v1, u"<uninitialized>", (int64_t)v2 << 1) /* likely */;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v3 = sub_140324c10(0, 10, 8) /* likely */;
        local_78 = v3;
        v4 = *(uint32_u *)local_70;
        if (v4 != 0) {
            memcpy(v3, u"None", (int64_t)v4 << 1) /* likely */;
        }
    }
    sub_1402d4220(&local_78, &local_88, sub_140312940(&local_48, "_MapImage"));
    local_40 = 0;
    v5 = local_48;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v6 = local_78;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_78 = 0;
    }
    sub_1402d4220(&local_88, &local_68, sub_140312940(&local_38, ".MapImage"));
    local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_38 = 0;
    }
    if (*(uint32_u *)&g_1423c1778 != 0) {
        v8 = *(uint32_u *)local_80;
        v9 = -(int32_t)(v8 != 0) + (v8 + 4);
        *(uint32_u *)local_80 = v9;
        v10 = *(uint32_u *)&local_80[4];
        if (v9 <= v10) {
            v11 = (void *)local_88;
        } else {
            v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
            *(uint32_u *)&local_80[4] = v12;
            v11 = (void *)local_88;
            if (v11 != NULL || (int32_t)v12 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
                local_88 = (uint64_t)v11;
            }
        }
        *(uint64_u *)(v11 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1)) = 0x460053005f;
    }
    local_58 = 0;
    local_50 = 0;
    v13 = *(ptr_u *)&g_1423e7a08;
    if ((uint32_t)v13->vt->vf2(v13, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, 0, &local_58, 0) /* likely */ == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Map image package '%s' doesn't exist", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        if (a3->f0x8_64 != 0) {
            v14 = (void *)a3->f0x0_64;
            if (v14 != NULL) {
                if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ == 0) {
                    if (a1->f0x38_32 == -1) {
                        v15 = (struct s_140f1eda0_33 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
                    } else {
                        v15 = (void *)a1 + 72;
                    }
                    v16 = v15->f0x0_64;
                    local_38 = 0;
                    local_30 = v16;
                    v17 = (void *)a3->f0x0_64;
                    shadow_1 = 0;
                    VCALL(v17, 69)(v17, 0, a3, &local_38, 0) /* likely */;
                }
            }
        }
    } else {
        v18 = a1->f0x78_32;
        v19 = v18 + 1;
        a1->f0x78_32 = v19;
        v20 = a1->f0x7c_32;
        if (v19 > v20) {
            v21 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 64);
            a1->f0x7c_32 = v21;
            v22 = a1->f0x70_64;
            if (v22 != 0 || v21 >= 1) {
                a1->f0x70_64 = sub_140324c10(v22, (uint32_t)(v21 << 6), 8) /* likely */;
            }
        }
        v23 = (int64_t)v18 << 6;
        v24 = v23 + a1->f0x70_64;
        *(uint128_u *)v24 = 0;
        *(uint128_u *)(v24 + 16) = 0;
        *(uint128_u *)(v24 + 32) = 0;
        *(uint128_u *)(v24 + 48) = 0;
        v25 = a1->f0x70_64 + v23;
        *(ptr_u *)v25 = a2;
        *(uint64_u *)(v25 + 8) = *(uint64_u *)sub_1403a6150(&shadow_1, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, 1);
        v26 = (void *)(v25 + 16);
        if ((void *)v26 != &local_68) {
            v27 = *(uint32_u *)local_60;
            *(uint32_u *)(v25 + 28) = v27;
            v28 = (void *)(v25 + 24);
            *(uint32_u *)v28 = v27;
            v29 = *(uint64_u *)v26;
            if (v29 != 0 || v27 >= 1) {
                v30 = sub_140324c10(v29, (uint32_t)(v27 << 1), 8) /* likely */;
                *(uint64_u *)v26 = v30;
            } else {
                v30 = 0;
            }
            v31 = *(uint32_u *)v28;
            if (v31 != 0) {
                memcpy(v30, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v31 << 1) /* likely */;
            }
        }
        v32 = (void *)(v25 + 32);
        sub_14030ad50(v32);
        sub_140303d60(v32, a3);
        shadow_1 = 0;
        sub_14031dd10(&local_88, sub_140ec5af0, a1, 0, 0);
    }
    local_50 = 0;
    v33 = local_58;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v34 = local_68;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v35 = local_88;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        local_88 = 0;
    }
    sub_14030ad50(a3);
    return;
}
