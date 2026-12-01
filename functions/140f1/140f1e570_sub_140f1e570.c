/* sub_140f1e570 @ 0x140f1e570
 * 817 bytes, 40 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1e5b5 sub_140324c10
 *   0x140f1e5d6 memcpy (import)
 *   0x140f1e5e7 sub_1403ad960
 *   0x140f1e5fc sub_140334f40
 *   0x140f1e636 sub_140324820
 *   0x140f1e654 sub_140ef3680
 *   0x140f1e66a sub_14038f5c0
 *   0x140f1e67e sub_14036bee0
 *   0x140f1e6c8 sub_1402d7bd0
 *   0x140f1e6e8 sub_140324c10
 *   0x140f1e70d (indirect)
 *   0x140f1e73e sub_140301160
 *   0x140f1e77f sub_140324c10
 *   0x140f1e7a0 memcpy (import)
 *   0x140f1e7b1 sub_1403ad960
 *   0x140f1e7de sub_140396550
 *   0x140f1e811 sub_140324c10
 *   0x140f1e832 memcpy (import)
 *   0x140f1e843 sub_1403ad960
 *   0x140f1e86c sub_140396550
 *   0x140f1e87f sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e802b0 u"UReplayPackageMap_TA::LoadClassNetCach - unable to find net ..."
 *   0x141e80370 u"UReplayPackageMap_TA::LoadClassNetCach - unable to find cach..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f1e570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x220_64 */

struct s_140f1e570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e570_32) == 20, "");

struct s_14036bee0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1e570_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e570_33) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1e570 sub_140f1e570 (817 bytes)
// likely: the result (heuristic)
void *sub_140f1e570(struct class_141eefd30 *a1, struct s_1403ad810_0 *a2)
{
    bool v1;
    uint64_t v2, v5, v6, v7, v9, v15, v21, v22, v23, v26, v28;
    int32_t v3, v4, v10, v16, v17, v18, v19, v20, v24, v27;
    uint32_t v8, v11, v25;
    struct s_140f1e570_32 *v12;
    struct s_14036bee0_0 *v13;
    struct s_140f1e570_33 *v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2 != NULL;
    if (v1) {
        sub_1403ad960(a2, &local_38, 0);
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v2 = sub_140324c10(0, 10, 8) /* likely */;
        local_38 = v2;
        v3 = *(uint32_u *)local_30;
        if (v3 != 0) {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
        }
    }
    sub_140334f40((void *)a1 + 544, shadow_0, &local_38);
    v4 = *(uint32_u *)shadow_0;
    if (v4 == -1) {
        v5 = 0;
    } else {
        v5 = ((int64_t)v4 << 5) + a1->f0x220_64;
    }
    v6 = v5 == 0 ? 0 : v5 + 16;
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_38 = 0;
    }
    if (v6 == 0) {
        if (v1) {
            sub_1403ad960(a2, &local_38, 0);
            v8 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v9 = sub_140324c10(0, 10, 8) /* likely */;
            local_38 = v9;
            v10 = *(uint32_u *)local_30;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 979, u"UReplayPackageMap_TA::LoadClassNetCach - unable to find cached class %s", v8 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
    } else {
        v11 = *(uint32_u *)v6;
        v12 = (struct s_140f1e570_32 *)sub_140ef3680((void *)a1 + 624, v11);
        if (v12 != NULL) {
            v13 = (struct s_14036bee0_0 *)sub_14038f5c0(144) /* likely */;
            *(ptr_u *)shadow_0 = v13;
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v14 = (struct s_140f1e570_33 *)sub_14036bee0(v13, a2);
            }
            v14->f0x10_32 = v12->f0x0_32;
            v14->f0x18_64 = 0;
            v14->f0x20_32 = v12->f0x4_32;
            if ((int32_t)v12->f0x10_32 < 1) {
                return (void *)v14;
            }
            v15 = 0;
            v16 = 0;
            do {
                v17 = v14->f0x38_32;
                v18 = v17 + 1;
                v14->f0x38_32 = v18;
                v19 = v14->f0x3c_32;
                if (v18 > v19) {
                    v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
                    v14->f0x3c_32 = v20;
                    v21 = v14->f0x30_64;
                    if (v21 != 0 || v20 >= 1) {
                        v14->f0x30_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
                    }
                }
                v22 = ((int64_t)v17 << 4) + v14->f0x30_64;
                v23 = a1->vt->vf90(a1, *(uint32_u *)(v15 + v12->f0x8_64), 1) /* likely */;
                *(uint64_u *)v22 = v23;
                *(uint32_u *)(v22 + 8) = *(uint32_u *)(v15 + v12->f0x8_64 + 4);
                if (v23 != 0) {
                    local_38 = v23;
                    *(uint64_u *)local_30 = v22;
                    sub_140301160((void *)v14 + 64, shadow_0, &local_38, 0);
                }
                v24 = v16 + 1;
                v15 = v15 + 8;
                v16 = v24;
            } while (v16 < (int32_t)v12->f0x10_32);
            return (void *)v14;
        }
        if (v1) {
            sub_1403ad960(a2, &local_38, 0);
            v25 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v26 = sub_140324c10(0, 10, 8) /* likely */;
            local_38 = v26;
            v27 = *(uint32_u *)local_30;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_30;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 979, u"UReplayPackageMap_TA::LoadClassNetCach - unable to find net cache for class %s, index %d", v25 != 0 ? local_38 : (uint64_t)&g_141a682c0, v11) /* likely */;
        *(uint64_u *)local_30 = 0;
    }
    v28 = local_38;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return NULL;
}
