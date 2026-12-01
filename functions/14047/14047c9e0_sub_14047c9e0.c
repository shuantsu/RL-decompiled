/* sub_14047c9e0 @ 0x14047c9e0
 * 781 bytes, 36 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047ca45 sub_140324c10
 *   0x14047ca62 memcpy (import)
 *   0x14047ca76 sub_140393430
 *   0x14047caa1 sub_140324c10
 *   0x14047cabd memcpy (import)
 *   0x14047cad4 sub_140324820
 *   0x14047caee sub_140324820
 *   0x14047cb16 sub_140324c10
 *   0x14047cb56 _wcsnicmp (import)
 *   0x14047cb70 sub_140324820
 *   0x14047cba0 sub_1403a6150
 *   0x14047cbbf sub_1402d7bd0
 *   0x14047cbe4 sub_140324c10
 *   0x14047cc18 sub_1403963c0
 *   0x14047cc47 (indirect)
 *   0x14047cc5a sub_140324820
 *   0x14047cca2 sub_1406d7350
 *   0x14047ccb5 sub_140324820
 *   0x14047cccc sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b95168 u"Loading guid cache %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: void sub_14047c9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14047bb80_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14047c9e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c9e0_1) == 76, "");

struct s_14047c9e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c9e0_32) == 12, "");

struct s_14047c9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c9e0_33) == 22, "");

struct s_14047c9e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c9e0_34) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_14047c9e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1406d7350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c9e0_35) == 264, "");

struct s_1406d7350_0; /* likely: accessed elsewhere (types.h) */

// 0x14047c9e0 sub_14047c9e0 (781 bytes)
// likely: that there is no result (heuristic)
void sub_14047c9e0(void *a1, struct s_14047c9e0_1 *a2)
{
    uint64_t v1, v2, v4, v7, v10, v11, v12, v13, v15, v22, v24, v25, v26, v28;
    int32_t v3, v5, v6, v9, v18, v19, v20, v27;
    struct s_14047c9e0_32 *v8;
    struct s_14047c9e0_33 *v14;
    uint32_t v16;
    struct s_14047c9e0_34 *v17;
    void *v21;
    struct class_141b6a350 *v23;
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
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if ((int32_t)a2->f0x48_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = a2->f0x40_64 + v2;
            v5 = *(uint32_u *)(v4 + 8);
            local_78 = 0;
            *(uint32_u *)local_70 = v5;
            *(uint32_u *)&local_70[4] = v5;
            if (v5 < 1) {
                v6 = v5;
                v7 = 0;
            } else {
                v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_78 = v7;
                v6 = *(uint32_u *)local_70;
            }
            if (v6 != 0) {
                memcpy(v7, *(uint64_u *)v4, (int64_t)v6 << 1) /* likely */;
            }
            v8 = (struct s_14047c9e0_32 *)sub_140393430(&local_78, &local_48, 1);
            v9 = v8->f0x8_32;
            local_58 = 0;
            *(uint32_u *)local_50 = v9;
            *(uint32_u *)&local_50[4] = v9;
            if (v9 < 1) {
                v10 = 0;
                v11 = 0;
            } else {
                v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                local_58 = v10;
                v11 = v10;
            }
            if (v9 != 0) {
                memcpy(v10, v8->f0x0_64, (int64_t)v9 << 1) /* likely */;
            }
            local_40 = 0;
            v12 = local_48;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_70 = 0;
            v13 = local_78;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_78 = 0;
            }
            local_68 = 0;
            *(uint32_u *)local_60 = 11;
            *(uint32_u *)&local_60[4] = 11;
            v14 = (struct s_14047c9e0_33 *)sub_140324c10(0, 22, 8) /* likely */;
            local_68 = (uint64_t)v14;
            *(uint64_u *)v14 = 0x64006900750047;
            *(uint64_u *)((void *)v14 + 8) = 0x68006300610043;
            v14->f0x10_32 = 0x5f0065;
            v14->f0x14_16 = 0;
            v15 = v9 != 0 ? v11 : (uint64_t)&g_141a682c0;
            v16 = (uint32_t)_wcsnicmp(v15, v14, 10) /* likely */;
            *(uint64_u *)local_60 = 0;
            if (v14 != NULL) {
                sub_140324820(v14) /* likely */;
                local_68 = 0;
            }
            if (v16 == 0) {
                v17 = (struct s_14047c9e0_34 *)sub_1403a6150(shadow_1, v15, 1);
                v18 = *(uint32_u *)local_80;
                v19 = v18 + 1;
                *(uint32_u *)local_80 = v19;
                v20 = *(uint32_u *)&local_80[4];
                if (v19 <= v20) {
                    v21 = (void *)local_88;
                } else {
                    v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 8);
                    *(uint32_u *)&local_80[4] = v22;
                    v21 = (void *)local_88;
                    if (v21 != NULL || (int32_t)v22 >= 1) {
                        v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 3), 8) /* likely */;
                        local_88 = (uint64_t)v21;
                    }
                }
                *(uint64_u *)(v21 + ((int64_t)v18 << 3)) = v17->f0x0_64;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Loading guid cache %s", v15, v21) /* likely */;
            }
            v23 = *(ptr_u *)&g_1423e7a08;
            v24 = (uint64_t)v23->vt->vf6;
            v25 = a2->f0x40_64 + v2;
            if (*(uint32_u *)(v25 + 8) == 0) {
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v26 = *(uint64_u *)v25;
            }
            ((fn_t)v24)(v23, v26, 0) /* likely */;
            *(uint64_u *)local_50 = 0;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_58 = 0;
            }
            v27 = v3 + 1;
            v2 = v2 + 16;
            v3 = v27;
        } while (v3 < (int32_t)a2->f0x48_32);
        if (*(uint32_u *)local_80 != 0) {
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            sub_1406d7350(*(uint64_u *)(shadow_0 + 256), 3, &local_58, &local_88, 1);
            *(uint64_u *)local_50 = 0;
            v28 = local_58;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
        }
        v1 = local_88;
    }
    *(uint64_u *)local_80 = 0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
