/* sub_1408ac3e0 @ 0x1408ac3e0
 * 1048 bytes, 54 blocks, 277 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1408ac457 sub_140324c10
 *   0x1408ac478 memcpy (import)
 *   0x1408ac487 sub_1403c4d50
 *   0x1408ac4c5 sub_140324c10
 *   0x1408ac4e6 memcpy (import)
 *   0x1408ac4f5 sub_1403c4d50
 *   0x1408ac516 sub_1403c4d50
 *   0x1408ac555 sub_140324c10
 *   0x1408ac576 memcpy (import)
 *   0x1408ac5a2 sub_140324c10
 *   0x1408ac5c3 memcpy (import)
 *   0x1408ac5d2 sub_1403c4d50
 *   0x1408ac609 sub_140324c10
 *   0x1408ac62a memcpy (import)
 *   0x1408ac639 sub_1403c4d50
 *   0x1408ac656 sub_1403c4d50
 *   0x1408ac67f sub_140396190
 *   0x1408ac691 sub_140377160
 *   0x1408ac6aa sub_140398300
 *   0x1408ac6bf sub_140324820
 *   0x1408ac6d5 sub_140324820
 *   0x1408ac6eb sub_140324820
 *   0x1408ac701 sub_140324820
 *   0x1408ac717 sub_140324820
 *   0x1408ac72d sub_140324820
 *   0x1408ac743 sub_140324820
 *   0x1408ac75d sub_1403e43f0
 *   0x1408ac771 sub_140324820
 *   0x1408ac790 (indirect)
 *   0x1408ac799 sub_1403b2190
 *   0x1408ac7ac (indirect)
 *   0x1408ac7c1 (indirect)
 *   0x1408ac7d3 (indirect)
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1408ac3e0: likely: the text leaves out a computation its likely facts hide: select at 0x1408ac5df from icmp at 0x1408ac5df (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1408ac691
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cd4560 u"UnrealEd"
 *   0x141cd4578 "AnimSetSampleNewMesh"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1423b8df0 g_1423b8df0 read 8
 * interface:
 *   signature: i32@rax sub_1408ac3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408ac3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1408ac3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac3e0_1) == 144, "");

struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1408ac3e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408ac3e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac3e0_32) == 648, "");

struct s_1408ac3e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac3e0_33) == 60, "");

struct s_1408ac3e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac3e0_34) == 12, "");

struct s_1408ac3e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac3e0_35) == 8, "");

// 0x1408ac3e0 sub_1408ac3e0 (1048 bytes)
// likely: the result (heuristic)
int32_t sub_1408ac3e0(struct class_141cdac60 *a1, struct s_1408ac3e0_1 *a2)
{
    struct s_1408ac3e0_33 *v1, *v3, *v14;
    uint32_t v2, v4, v5, v9, v15, v21, v33;
    uint64_t v6, v8, v10, v16, v18, v20, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34;
    int32_t v7, v11, v17, v19, v23;
    void *v12, *v35, *v36;
    struct s_1408ac3e0_34 *v13;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a2->f0x88_64 + 640);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1408ac3e0_33 *)a1->f0x70_64;
        if (v3 == NULL || v1 == v3) {
            v4 = 1;
        } else {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_88);
                v5 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v6;
                v7 = *(uint32_u *)local_80;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_80;
                }
            }
            v8 = v5 != 0 ? local_88 : (uint64_t)&g_141a682c0;
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_98);
                v9 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v10;
                v11 = *(uint32_u *)local_90;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_90;
                }
            }
            shadow_2 = v9 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v12 = (void *)a2 + 304;
            v13 = (struct s_1408ac3e0_34 *)sub_1403c4d50(v12, &local_48);
            if (v13->f0x8_32 == 0) {
                shadow_1 = (uint64_t)&g_141a682c0;
            } else {
                shadow_1 = v13->f0x0_64;
            }
            v14 = (struct s_1408ac3e0_33 *)a1->f0x70_64;
            if (v14 != NULL) {
                if (v14->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v14 + 72, &local_b8);
                    v15 = *(uint32_u *)local_b0;
                } else {
                    local_b8 = 0;
                    *(uint32_u *)local_b0 = 16;
                    *(uint32_u *)&local_b0[4] = 16;
                    v16 = sub_140324c10(0, 32, 8) /* likely */;
                    local_b8 = v16;
                    v17 = *(uint32_u *)local_b0;
                    if (v17 == 0) {
                        v15 = v17;
                    } else {
                        memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                        v15 = *(uint32_u *)local_b0;
                    }
                }
            } else {
                local_b8 = 0;
                *(uint32_u *)local_b0 = 5;
                *(uint32_u *)&local_b0[4] = 5;
                v18 = sub_140324c10(v14, 10, 8) /* likely */;
                local_b8 = v18;
                v19 = *(uint32_u *)local_b0;
                if (v19 == 0) {
                    v15 = v19;
                } else {
                    memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                    v15 = *(uint32_u *)local_b0;
                }
            }
            v20 = v15 != 0 ? local_b8 : (uint64_t)&g_141a682c0;
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_a8);
                v21 = *(uint32_u *)local_a0;
            } else {
                local_a8 = 0;
                *(uint32_u *)local_a0 = 16;
                *(uint32_u *)&local_a0[4] = 16;
                v22 = sub_140324c10(0, 32, 8) /* likely */;
                local_a8 = v22;
                v23 = *(uint32_u *)local_a0;
                if (v23 == 0) {
                    v21 = v23;
                } else {
                    memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
                    v21 = *(uint32_u *)local_a0;
                }
            }
            v24 = v21 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
            sub_1403c4d50(v12, &local_58);
            v25 = sub_140377160(*(uint64_u *)sub_140396190(&local_68, "AnimSetSampleNewMesh", u"UnrealEd", 0), v24, v20);
            sub_140398300(&local_78, v25, shadow_1, shadow_2, v8) /* likely */;
            local_60 = 0;
            v26 = local_68;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_68 = 0;
            }
            local_50 = 0;
            v27 = local_58;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_a0 = 0;
            v28 = local_a8;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_a8 = 0;
            }
            *(uint64_u *)local_b0 = 0;
            v29 = local_b8;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                local_b8 = 0;
            }
            local_40 = 0;
            v30 = local_48;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v31 = local_98;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_98 = 0;
            }
            *(uint64_u *)local_80 = 0;
            v32 = local_88;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_88 = 0;
            }
            v33 = (uint32_t)sub_1403e43f0(1, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_70 = 0;
            v34 = local_78;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            if (v33 == 0) {
                return v33;
            }
            v4 = v33;
        }
        a1->f0x70_64 = (uint64_t)v1;
        a1->vt->vf17(a1, 0) /* likely */;
        sub_1403b2190(a1);
        a1->vt->vf58(a1, 1, 0) /* likely */;
        v35 = *(ptr_u *)&g_1423b8df0;
        VCALL(v35, 9)(v35, 14) /* likely */;
        v36 = *(ptr_u *)&g_1423b8df0;
        VCALL(v36, 9)(v36, 12) /* likely */;
        v2 = v4;
    }
    return v2;
}
