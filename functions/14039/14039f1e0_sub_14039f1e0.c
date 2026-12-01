/* sub_14039f1e0 @ 0x14039f1e0
 * 751 bytes, 37 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039f227 sub_140324c10
 *   0x14039f259 sub_1403a3580
 *   0x14039f280 sub_1402d7bd0
 *   0x14039f294 sub_140324c10
 *   0x14039f2ae memcpy (import)
 *   0x14039f2c1 sub_140324820
 *   0x14039f2d9 sub_140398300
 *   0x14039f307 sub_1402d2f70
 *   0x14039f322 sub_1402d7bd0
 *   0x14039f340 sub_140324c10
 *   0x14039f362 memcpy (import)
 *   0x14039f39f sub_140324c10
 *   0x14039f3bc memcpy (import)
 *   0x14039f3de sub_1402d2f70
 *   0x14039f3f9 sub_1402d7bd0
 *   0x14039f417 sub_140324c10
 *   0x14039f45c sub_140324820
 *   0x14039f477 sub_140324820
 *   0x14039f485 sub_140324820
 *   0x14039f498 sub_140324820
 *   0x14039f4a6 sub_140324820
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * interface:
 *   signature: i32@rax sub_14039f1e0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039f1e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f1e0_1) == 16, "");

struct s_14039f1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f1e0_32) == 14, "");

struct s_14039f1e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039f1e0_33) == 12, "");

// 0x14039f1e0 sub_14039f1e0 (751 bytes)
// likely: the result (heuristic)
int32_t sub_14039f1e0(uint32_t a1, struct s_14039f1e0_1 *a2)
{
    struct s_14039f1e0_32 *v1;
    struct s_14039f1e0_33 *v2;
    uint32_t v3, v14, v19, v20, v26, v27;
    int32_t v4, v5, v8, v12, v15, v16, v21, v22;
    uint64_t v6, v7, v9, v10, v11, v17, v18, v24, v25, v28, v29;
    bool v13;
    void *v23;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    local_48 = 0;
    local_3c = 7;
    local_40 = 7;
    v1 = (struct s_14039f1e0_32 *)sub_140324c10(0, 14, 8) /* likely */;
    local_48 = (uint64_t)v1;
    v1->f0x0_64 = 0x6b006f006f0043;
    v1->f0x8_32 = 0x640065;
    v1->f0xc_16 = 0;
    v2 = (struct s_14039f1e0_33 *)sub_1403a3580(&local_58, a1);
    v3 = v2->f0x8_32;
    if (v3 == 0) {
        v4 = 7;
    } else {
        v5 = v3 + 6;
        local_40 = v5;
        if (v5 >= 8) {
            v6 = sub_1402d7bd0((uint32_t)v5, 7, 2);
            local_3c = v6;
            v1 = (struct s_14039f1e0_32 *)sub_140324c10(v1, (uint32_t)(v6 << 1), 8) /* likely */;
            local_48 = (uint64_t)v1;
        }
        memcpy((void *)v1 + 12, v2->f0x0_64, (int64_t)(int32_t)v2->f0x8_32 << 1) /* likely */;
        v4 = v5;
    }
    *(uint64_u *)local_50 = 0;
    v7 = local_58;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    sub_140398300(&local_58, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
    if (v4 == 0) {
        v8 = *(uint32_u *)local_50;
        local_68 = 0;
        local_60 = v8;
        local_5c = v8;
        if (v8 < 1) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_68 = v9;
            v10 = v9;
        }
        if (v8 == 0) {
            v11 = v8;
        } else {
            memcpy(v9, local_58, (int64_t)v8 << 1) /* likely */;
            v11 = v8;
        }
    } else {
        v12 = *(uint32_u *)local_50;
        v13 = v12 == 0;
        if (v13) {
            v14 = v4;
        } else {
            v14 = v4 - 1;
        }
        sub_1402d2f70(&local_78, &local_58, v14);
        v15 = local_70 + v14;
        local_70 = v15;
        v16 = local_6c;
        if (v15 <= v16) {
            v17 = local_78;
        } else {
            v18 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
            local_6c = v18;
            v17 = local_78;
            if (v17 != 0 || (int32_t)v18 >= 1) {
                v17 = sub_140324c10(v17, (uint32_t)(v18 << 1), 8) /* likely */;
                local_78 = v17;
            }
        }
        memcpy(v17 + ((int64_t)(v13 ? v12 : v12 - 1) << 1), v1, (int64_t)v4 << 1) /* likely */;
        v10 = local_78;
        local_68 = v10;
        v19 = local_70;
        local_60 = v19;
        local_5c = local_6c;
        v11 = v19;
    }
    v20 = (int32_t)-(int32_t)((uint32_t)v11 != 0) + 2;
    sub_1402d2f70(&local_78, &local_68, v20);
    v21 = local_70 + v20;
    local_70 = v21;
    v22 = local_6c;
    if (v21 <= v22) {
        v23 = (void *)local_78;
    } else {
        v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 2);
        local_6c = v24;
        v23 = (void *)local_78;
        if (v23 != NULL || (int32_t)v24 >= 1) {
            v23 = (void *)sub_140324c10(v23, (uint32_t)(v24 << 1), 8) /* likely */;
            local_78 = (uint64_t)v23;
        }
    }
    *(uint32_u *)(v23 + ((int64_t)(int32_t)((uint32_t)v11 == 0 ? (uint32_t)v11 : (uint32_t)(v11 - 1)) << 1)) = 92;
    v25 = local_78;
    local_38 = v25;
    v26 = local_70;
    local_30 = v26;
    v27 = local_6c;
    local_2c = v27;
    if ((void *)a2 != &local_38) {
        v28 = a2->f0x0_64;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        a2->f0x0_64 = v25;
        a2->f0x8_32 = v26;
        a2->f0xc_32 = v27;
        v25 = 0;
    }
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v29 = local_58;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return 1;
}
