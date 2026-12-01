/* sub_140663870 @ 0x140663870
 * 672 bytes, 34 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406638bc sub_1406b8c00
 *   0x1406638c8 sub_1406bc870
 *   0x140663919 sub_140324c10
 *   0x140663935 memcpy (import)
 *   0x14066393f sub_14094a4d0
 *   0x140663962 sub_1402d2f70
 *   0x14066397d sub_1402d7bd0
 *   0x14066399b sub_140324c10
 *   0x1406639f2 sub_1402d2f70
 *   0x140663a0d sub_1402d7bd0
 *   0x140663a2b sub_140324c10
 *   0x140663a4f memcpy (import)
 *   0x140663a87 sub_140324c10
 *   0x140663aa3 memcpy (import)
 *   0x140663abd sub_140945db0
 *   0x140663acb sub_140324820
 *   0x140663ad9 sub_140324820
 *   0x140663aec sub_140324820
 * structure: 18 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_140663870(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140663870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663870_2) == 12, "");

struct s_140663870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663870_1) == 12, "");

struct s_140663870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140663870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663870_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140663870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140663870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140663870_33) == 136, "");

// 0x140663870 sub_140663870 (672 bytes)
// likely: that there is no result (heuristic)
void sub_140663870(uint64_t a1, struct s_140663870_1 *a2, struct s_140663870_2 *a3)
{
    struct s_140663870_32 *v1;
    void *v2, *v11, *v16;
    struct s_140663870_33 *v3;
    int32_t v4, v5, v7, v9, v10, v14, v20, v21;
    uint64_t v6, v12, v13, v22, v23, v25;
    uint32_t v8, v15, v17, v19, v24;
    bool v18;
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

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb838;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140663870_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140663870_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = a3->f0x8_32;
    local_60 = 0;
    *(uint32_u *)local_58 = v4;
    *(uint32_u *)&local_58[4] = v4;
    if (v4 < 1) {
        v5 = v4;
        v6 = 0;
    } else {
        v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_60 = v6;
        v5 = *(uint32_u *)local_58;
    }
    if (v5 != 0) {
        memcpy(v6, a3->f0x0_64, (int64_t)v5 << 1) /* likely */;
    }
    sub_14094a4d0(&local_60);
    v7 = a2->f0x8_32;
    v8 = (int32_t)-(int32_t)(v7 != 0) + 2;
    sub_1402d2f70(&local_50, a2, v8);
    v9 = local_48 + v8;
    local_48 = v9;
    v10 = local_44;
    if (v9 <= v10) {
        v11 = (void *)local_50;
    } else {
        v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
        local_44 = v12;
        v11 = (void *)local_50;
        if (v11 != NULL || (int32_t)v12 >= 1) {
            v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
            local_50 = (uint64_t)v11;
        }
    }
    *(uint32_u *)(v11 + ((int64_t)(v7 == 0 ? v7 : v7 - 1) << 1)) = 61;
    v13 = local_50;
    local_30 = v13;
    v14 = local_48;
    local_28 = v14;
    local_24 = local_44;
    v15 = *(uint32_u *)local_58;
    if (v15 == 0) {
        local_40 = 0;
        local_38 = v14;
        local_34 = v14;
        if (v14 < 1) {
            v16 = NULL;
        } else {
            v16 = (void *)sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
            local_40 = (uint64_t)v16;
        }
        if (v14 == 0) {
            v17 = v14;
        } else {
            memcpy(v16, v13, (int64_t)v14 << 1) /* likely */;
            v17 = v14;
        }
    } else {
        v18 = v14 == 0;
        v19 = v18 ? v15 : v15 - 1;
        sub_1402d2f70(&local_50, &local_30, v19);
        v20 = local_48 + v19;
        local_48 = v20;
        v21 = local_44;
        if (v20 <= v21) {
            v22 = local_50;
        } else {
            v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 2);
            local_44 = v23;
            v22 = local_50;
            if (v22 != 0 || (int32_t)v23 >= 1) {
                v22 = sub_140324c10(v22, (uint32_t)(v23 << 1), 8) /* likely */;
                local_50 = v22;
            }
        }
        memcpy(v22 + ((int64_t)(v18 ? v14 : v14 - 1) << 1), local_60, (int64_t)*(int32_u *)local_58 << 1) /* likely */;
        v16 = (void *)local_50;
        local_40 = (uint64_t)v16;
        v24 = local_48;
        local_38 = v24;
        local_34 = local_44;
        v17 = v24;
    }
    sub_140945db0((void *)v1 + 2424, v17 != 0 ? (uint64_t)v16 : (uint64_t)&g_141a682c0);
    if (v16 != NULL) {
        sub_140324820(v16) /* likely */;
    }
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_58 = 0;
    v25 = local_60;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
