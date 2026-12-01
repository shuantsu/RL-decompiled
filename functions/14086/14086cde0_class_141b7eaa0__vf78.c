/* class_141b7eaa0::vf78 @ 0x14086cde0
 * name: class_141b7eaa0::vf78 (vtable); C name class_141b7eaa0__vf78
 * 633 bytes, 31 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086ce50 sub_140324960
 *   0x14086ce64 sub_140324960
 *   0x14086ced4 sub_140324c10
 *   0x14086ceee sub_140324e20
 *   0x14086cf08 wcscpy_s (import)
 *   0x14086cf17 sub_140324820
 *   0x14086cf2e sub_140397840
 *   0x14086cf54 (indirect)
 *   0x14086cf67 sub_140397840
 *   0x14086cf73 sub_140324820
 *   0x14086cf7b sub_140324820
 *   0x14086cfb8 sub_140324c10
 *   0x14086cfd9 memcpy (import)
 *   0x14086d000 sub_140324820
 *   0x14086d04a wcslen (import)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b51480 g_141b51480 stored
 *   0x141cb35c8 g_141cb35c8 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141b7eaa0 (slot 78, introduced; also inherited by 259 classes)
 * vtable slots:
 *   slot 78 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 78 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 78 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 78 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 78 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 78 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 78 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 78 of 0x141b99500 vtable_141b99500 [code]
 *   slot 78 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 78 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 78 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 78 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 78 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 78 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 78 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 78 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf78(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14086cde0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086cde0_1) == 16, "");

struct s_14086cde0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086cde0_2) == 12, "");

struct s_14086cde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086cde0_32) == 104, "");

// 0x14086cde0 class_141b7eaa0__vf78 (633 bytes)
// likely: the result (heuristic)
struct s_14086cde0_1 *class_141b7eaa0__vf78(uint64_t a1, struct s_14086cde0_1 *a2, struct s_14086cde0_2 *a3, uint32_t a4)
{
    uint64_t v1, v6, v10, v12, v14, v15, v16, v22;
    uint32_t v2, v5, v8;
    int32_t v3, v4, v11, v13, v21, v23;
    void *v7, *v17, *v18, *v19, *v20;
    bool v9;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    local_60 = 1;
    local_68 = (uint64_t)&g_141b51480;
    local_58 = 0;
    v1 = a4 != 0 ? *(uint64_u *)&g_1422b1420 : (uint64_t)&local_68;
    v2 = a3->f0x8_32;
    v3 = v2 == 0 ? 0 : v2 - 1;
    v4 = v3 + 1;
    v5 = v4 << 1;
    v6 = sub_140324960(v5, 8) /* likely */;
    local_80 = v6;
    v7 = (void *)sub_140324960(v5, 8) /* likely */;
    shadow_2 = v6;
    v8 = a3->f0x8_32;
    v9 = v8 == 0;
    if (v9) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = a3->f0x0_64;
    }
    v11 = v9 ? 0 : v8 - 1;
    if (v3 > -1) {
        v12 = (uint32_t)(v3 < v11 ? v3 : v11);
    } else {
        v12 = 0;
    }
    v13 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 + 1);
    local_78 = 0;
    local_70 = v13;
    local_6c = v13;
    if (v13 < 1) {
        v14 = 0;
        v15 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        local_78 = v14;
        v15 = v14;
    }
    if (v13 != 0) {
        sub_140324e20(v14, v10, (uint32_t)v13) /* likely */;
    }
    v16 = local_80;
    wcscpy_s(v16, (int64_t)v4, v13 != 0 ? v15 : (uint64_t)&g_141a682c0) /* likely */;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    if ((uint32_t)sub_140397840(&shadow_2, v7, (uint32_t)v4, 0) != 0) {
        do {
            v17 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
            VCALL(v17, 0)(v17, v7, v1, 0) /* likely */;
        } while ((uint32_t)sub_140397840(&shadow_2, v7, (uint32_t)v4, 0) != 0);
    }
    sub_140324820(v16) /* likely */;
    sub_140324820(v7) /* likely */;
    v18 = (void *)local_50;
    if (shadow_3 == 0) {
        if (*(uint32_u *)local_48 == 0) {
            v19 = (void *)&g_141a682c0;
            v20 = (void *)&g_141a682c0;
        } else {
            if (v18 == NULL) {
                v20 = v18;
                v21 = 0;
                goto L_b18;
            }
            v19 = v18;
            v20 = v18;
        }
        if (*(uint16_u *)v19 == 0) {
            v21 = 0;
        } else {
            v21 = (uint32_t)(wcslen(v19) /* likely */ + 1);
        }
    } else {
        v20 = (void *)&g_141cb35c8;
        v21 = 0;
    }
L_b18:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v21;
    a2->f0xc_32 = v21;
    if (v21 < 1) {
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
        a2->f0x0_64 = v22;
        v18 = (void *)local_50;
    }
    v23 = a2->f0x8_32;
    if (v23 != 0) {
        memcpy(v22, v20, (int64_t)v23 << 1) /* likely */;
        v18 = (void *)local_50;
    }
    local_68 = (uint64_t)&g_141a68160;
    *(uint64_u *)local_48 = 0;
    if (v18 != NULL) {
        sub_140324820(v18) /* likely */;
    }
    return a2;
}
