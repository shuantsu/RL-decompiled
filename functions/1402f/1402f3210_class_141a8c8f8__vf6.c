/* class_141a8c8f8::vf6 @ 0x1402f3210
 * name: class_141a8c8f8::vf6 (vtable); C name class_141a8c8f8__vf6
 * 963 bytes, 59 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f3244 sub_1402ec580
 *   0x1402f3263 wcslen (import)
 *   0x1402f328b sub_140324c10
 *   0x1402f32a7 memcpy (import)
 *   0x1402f32c1 sub_1402d9420
 *   0x1402f331b _wcsicmp (import)
 *   0x1402f3354 sub_140324820
 *   0x1402f339b sub_1402d86e0
 *   0x1402f33e5 sub_1403a7030
 *   0x1402f3418 sub_1403a6150
 *   0x1402f34b6 sub_1402e52a0
 *   0x1402f34cd sub_140324820
 *   0x1402f34f5 sub_1403a7030
 *   0x1402f3528 sub_1403a6150
 *   0x1402f3547 sub_1402d7bd0
 *   0x1402f3568 sub_140324c10
 *   0x1402f358b sub_1402d86e0
 *   0x1402f35ac sub_1402f5580
 * structure: 27 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141a8c8f8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 * interface:
 *   signature: void class_141a8c8f8__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h */

struct s_1402f3210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_32) == 76, "");

struct s_1402f3210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_33) == 44, "");

struct s_1402f3210_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_34) == 76, "");

struct s_1402f3210_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_35) == 16, "");

struct s_1402f3210_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_36) == 28, "");

struct s_1402f3210_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f3210_37) == 8, "");

struct s_1402f5580_0; /* likely: accessed elsewhere (types.h) */

// 0x1402f3210 class_141a8c8f8__vf6 (963 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8f8__vf6(struct class_141a8c8f8 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1402f3210_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v12, v19, v20, v22, v23, v28, v29, v30, v32, v33, v37, v39;
    int32_t v5, v8, v15, v25, v26, v27, v31, v36;
    uint32_t v7, v13, v34, v38;
    struct s_1402f3210_33 *v14, *v16;
    struct s_1402f3210_34 *v17;
    struct s_1402f3210_35 *v18;
    void *v21, *v35;
    struct s_1402f3210_37 *v24;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1402f3210_32 *)sub_1402ec580(this, a6, 0);
    if (v1 == NULL) {
        return;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_c0 = 0;
    local_b8 = v2;
    local_b4 = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_c0 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a2, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = v1->f0x48_32;
    if (v5 != 0) {
        v6 = v1->f0x40_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)v1 + 56 : 0) | v6) + (((int32_t)sub_1402d9420(&local_c0) & ((int64_t)v5 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 * 104;
            v10 = v9 + v1->f0x0_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, (uint32_t)v2 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                v12 = v1->f0x0_64 + v9;
                goto L_b21;
            }
            v13 = *(uint32_u *)(v1->f0x0_64 + v9 + 96);
            v8 = v13;
        }
    }
    v12 = 0;
L_b21:
    v14 = (struct s_1402f3210_33 *)(v12 == 0 ? 0 : v12 + 16);
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    if (v14 == NULL) {
        return;
    }
    local_a8 = (uint64_t)v14;
    local_a0 = 0;
    local_9c = 1;
    local_98 = (uint64_t)v14 + 16;
    local_90 = 0xffffffff;
    local_8c = 0;
    local_88 = 0;
    if (v14->f0x28_32 == 0) {
        v15 = 0;
        v16 = v14;
    } else {
        sub_1402d86e0(&local_a0);
        v15 = local_8c;
        v16 = (struct s_1402f3210_33 *)local_a8;
    }
    local_80 = (uint64_t)v14;
    local_78 = (uint64_t)v14;
    *(uint64_u *)local_70 = 0;
    v17 = (struct s_1402f3210_34 *)a5;
    v18 = NULL;
    for (;;) {
        if (v15 < 0) break;
        if (v15 >= *(int32_u *)(local_98 + 24)) break;
        v19 = (int64_t)v15 << 5;
        v20 = sub_1403a7030(v16->f0x0_64 + v19, a3);
        v21 = (void *)(v16->f0x0_64 + v19);
        if ((uint32_t)v20 == 0) {
            if ((uint32_t)sub_1403a7030(v21, a4) == 0 || v18 == NULL) {
                v18 = NULL;
            } else {
                v22 = v16->f0x0_64 + v19;
                if (*(uint32_u *)(v22 + 16) == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = *(uint64_u *)(v22 + 8);
                }
                v24 = (struct s_1402f3210_37 *)sub_1403a6150(&local_c0, v23, 1);
                v25 = v18->f0x8_32;
                v26 = v25 + 1;
                v18->f0x8_32 = v26;
                v27 = v18->f0xc_32;
                if (v26 > v27) {
                    v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
                    v18->f0xc_32 = v28;
                    v29 = v18->f0x0_64;
                    if (v29 != 0 || (int32_t)v28 >= 1) {
                        v18->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v18->f0x0_64 + ((int64_t)v25 << 3)) = v24->f0x0_64;
            }
        } else {
            if (*(uint32_u *)(v21 + 16) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)(v21 + 8);
            }
            sub_1403a6150(&local_40, v30, 1);
            v31 = v17->f0x48_32;
            v32 = local_40;
            if (v31 != 0) {
                v33 = v17->f0x40_64;
                v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)v17 + 56 : 0) | v33) + ((((int64_t)v31 - 1) & (int32_t)v32) << 2));
                v35 = (void *)v17->f0x0_64;
                v36 = v34;
                while (v36 != -1) {
                    v37 = ((int64_t)v36 << 5) + (uint64_t)v35;
                    if (*(uint64_u *)v37 == v32) {
                        v18 = (struct s_1402f3210_35 *)(v37 == 0 ? 0 : v37 + 8);
                        if (v18 != NULL) goto continue_b53;
                        break;
                    }
                    v38 = *(uint32_u *)(v37 + 24);
                    v36 = v38;
                }
            }
            local_68 = v32;
            local_60 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            sub_1402e52a0(v17, &local_c8, &local_68, 0);
            local_58 = 0;
            v39 = local_60;
            if (v39 != 0) {
                sub_140324820(v39) /* likely */;
            }
            v18 = (struct s_1402f3210_35 *)(v17->f0x0_64 + 8 + ((int64_t)(int32_t)local_c8 << 5));
            local_48 = 0;
        }
    continue_b53:
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v15 = local_8c;
        v16 = (struct s_1402f3210_33 *)local_a8;
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        sub_1402f5580(local_78);
    }
    return;
}
