/* sub_1408e6270 @ 0x1408e6270
 * 793 bytes, 36 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e62b5 (indirect)
 *   0x1408e62d9 (indirect)
 *   0x1408e6304 (indirect)
 *   0x1408e631d sub_140906ef0
 *   0x1408e6356 sub_140324c10
 *   0x1408e6377 memcpy (import)
 *   0x1408e63a3 sub_140324c10
 *   0x1408e63c4 memcpy (import)
 *   0x1408e63d3 sub_1403c4d50
 *   0x1408e63f4 sub_1403c4d50
 *   0x1408e6417 sub_1403963c0
 *   0x1408e642a sub_140324820
 *   0x1408e6440 sub_140906ef0
 *   0x1408e6477 sub_140324c10
 *   0x1408e6498 memcpy (import)
 *   0x1408e64c4 sub_140324c10
 *   0x1408e64e5 memcpy (import)
 *   0x1408e64f4 sub_1403c4d50
 *   0x1408e6515 sub_1403c4d50
 *   0x1408e6538 sub_1403963c0
 *   0x1408e654b sub_140324820
 *   0x1408e6561 sub_140324820
 *   0x1408e656e sub_14091a3e0
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cddf50 u"execBoneIsChildOf: BoneName '%s' not found in SkeletalMesh '..."
 *   0x141cddfd0 u"execBoneIsChildOf: ParentBoneName '%s' not found in Skeletal..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e6270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e6270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6270_1) == 48, "");

struct s_1408e6270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e6270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6270_0) == 648, "");

struct s_1408e6270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6270_32) == 60, "");

struct s_1408e6270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6270_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e6270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6270_34) == 12, "");

// 0x1408e6270 sub_1408e6270 (793 bytes)
// likely: that there is no result (heuristic)
void sub_1408e6270(struct s_1408e6270_0 *a1, struct s_1408e6270_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v8, v10, v13, v15, v17, v19, v20, v22, v24, v26, v28, v29, v30;
    struct s_1408e6270_32 *v7, *v9, *v11;
    uint32_t v12, v21;
    int32_t v14, v16, v23, v25;
    struct s_1408e6270_34 *v18;
    struct s_1408e6270_33 *v27;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = 0;
    v7 = (struct s_1408e6270_32 *)a1->f0x280_64;
    if (v7 == NULL) {
        return;
    }
    v8 = sub_140906ef0(v7, shadow_0);
    v9 = (struct s_1408e6270_32 *)a1->f0x280_64;
    if ((uint32_t)v8 != -1) {
        v10 = sub_140906ef0(v9, shadow_1);
        v11 = (struct s_1408e6270_32 *)a1->f0x280_64;
        if ((uint32_t)v10 != -1) {
            *(uint32_u *)a3 = (uint32_t)sub_14091a3e0(v11, (uint32_t)v8, (uint32_t)v10);
            return;
        }
        if (v11 != NULL) {
            if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, &local_48);
                v12 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v13;
                v14 = *(uint32_u *)local_40;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v15 = sub_140324c10(v11, 10, 8) /* likely */;
            local_48 = v15;
            v16 = *(uint32_u *)local_40;
            if (v16 == 0) {
                v12 = v16;
            } else {
                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                v12 = *(uint32_u *)local_40;
            }
        }
        v17 = v12 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v18 = (struct s_1408e6270_34 *)sub_1403c4d50(&shadow_1, &local_38);
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"execBoneIsChildOf: ParentBoneName '%s' not found in SkeletalMesh '%s'", v19, v17) /* likely */;
        local_30 = 0;
        v20 = local_38;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
    } else {
        if (v9 != NULL) {
            if (v9->f0x38_32 != -1) {
                sub_1403c4d50((void *)v9 + 72, &local_48);
                v21 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v22 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v22;
                v23 = *(uint32_u *)local_40;
                if (v23 == 0) {
                    v21 = v23;
                } else {
                    memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                    v21 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v24 = sub_140324c10(v9, 10, 8) /* likely */;
            local_48 = v24;
            v25 = *(uint32_u *)local_40;
            if (v25 == 0) {
                v21 = v25;
            } else {
                memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
                v21 = *(uint32_u *)local_40;
            }
        }
        v26 = v21 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v27 = (struct s_1408e6270_33 *)sub_1403c4d50(&shadow_0, &local_38);
        if (v27->f0x8_32 == 0) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = v27->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"execBoneIsChildOf: BoneName '%s' not found in SkeletalMesh '%s'", v28, v26) /* likely */;
        local_30 = 0;
        v29 = local_38;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
    }
    v30 = local_48;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
