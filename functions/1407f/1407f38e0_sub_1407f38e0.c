/* sub_1407f38e0 @ 0x1407f38e0
 * 677 bytes, 37 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f3962 (indirect)
 *   0x1407f398f sub_1407d7180
 *   0x1407f39b9 sub_1402d7bd0
 *   0x1407f39da sub_140324c10
 *   0x1407f3a1b sub_140324c10
 *   0x1407f3a36 memcpy (import)
 *   0x1407f3a6b sub_140324820
 *   0x1407f3a8b sub_14079c890
 *   0x1407f3abf sub_1407f3b90
 *   0x1407f3afa sub_1407b9a30
 *   0x1407f3b1b sub_140324820
 *   0x1407f3b40 sub_140324820
 *   0x1407f3b5a sub_140324820
 * structure: 21 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 * interface:
 *   signature: i32@rax sub_1407f38e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f38e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407f38e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f38e0_32) == 216, "");

struct s_1407f38e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b9a30_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407f38e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f38e0_33) == 24, "");

struct s_1407b9a30_1; /* likely: accessed elsewhere (types.h) */

// 0x1407f38e0 sub_1407f38e0 (677 bytes)
// likely: the result (heuristic)
int32_t sub_1407f38e0(struct s_1407a6370_0 *a1)
{
    uint32_t v1, v4, v27;
    void *v2, *v6, *v10, *v17, *v20, *v23, *v28;
    uint64_t v3, v9, v12, v13, v19, v22, v24, v29, v30;
    int32_t v5, v7, v8, v11, v14, v16, v18, v21;
    bool v15;
    struct s_1407f38e0_33 *v25, *v26;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if (*(int32_u *)&g_1424fe178 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v1 = 0;
        v4 = 0;
        v2 = NULL;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)&g_1424fe170 + v3);
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            if ((uint32_t)VCALL(v6, 10)(v6, &local_68, &local_58) /* likely */ != 0) {
                shadow_1 = 0;
                if ((uint32_t)sub_1407d7180(a1, &local_68, &shadow_1, 0, 1, 0xbf800000, 0) != 0) {
                    local_50 = 1;
                    v7 = v1 + 1;
                    *(uint32_u *)local_80 = v7;
                    if (v7 > (int32_t)v4) {
                        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, v4, 32);
                        *(uint32_u *)&local_80[4] = v8;
                        if (v2 != NULL || v8 >= 1) {
                            v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 5), 8) /* likely */;
                            local_88 = (uint64_t)v2;
                            v4 = v8;
                        } else {
                            v4 = v8;
                        }
                    }
                    v9 = ((int64_t)(int32_t)v1 << 5) + (uint64_t)v2;
                    shadow_2 = v9;
                    *(uint64_u *)v9 = 0;
                    v10 = (void *)(v9 + 8);
                    *(uint64_u *)v10 = 0;
                    if (v9 != (uint64_t)&local_68) {
                        v11 = *(uint32_u *)local_60;
                        if (v11 >= 1) {
                            *(uint32_u *)(v9 + 12) = v11;
                            v12 = sub_140324c10(0, (uint32_t)(v11 * 12), 8) /* likely */;
                            *(uint64_u *)v9 = v12;
                            memcpy(v12, local_68, (int64_t)*(int32_u *)local_60 * 12) /* likely */;
                            *(uint32_u *)v10 = *(uint32_u *)local_60;
                        }
                    }
                    *(uint32_u *)(v9 + 16) = local_58;
                    *(uint32_u *)(v9 + 20) = local_54;
                    *(uint32_u *)(v9 + 24) = local_50;
                    v1 = v7;
                }
            }
            *(uint64_u *)local_60 = 0;
            v13 = local_68;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v14 = v5 + 1;
            v3 = v3 + 8;
            v5 = v14;
        } while (v5 < *(int32_u *)&g_1424fe178);
    }
    sub_14079c890(v2, v1);
    v15 = (int32_t)v1 < 1;
    if (!v15) {
        v16 = 0;
        v17 = v2 + 20;
        do {
            *(uint32_u *)v17 = v16;
            v18 = v16 + 1;
            v16 = v18;
            v17 = v17 + 32;
        } while (v16 < (int32_t)v1);
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v19 = sub_1407f3b90(a1, &local_88, &local_78);
    v20 = (void *)local_78;
    if ((uint32_t)v19 != 0) {
        v21 = *(uint32_u *)local_70;
        if (v21 < 1) {
            v22 = 0;
        } else {
            v23 = v20;
            v24 = (uint32_t)v21;
            for (;;) {
                v25 = *(ptr_u *)(*(uint64_u *)v23 + 208);
                if (v25 == NULL) goto continue_b25;
                do {
                    v26 = (struct s_1407f38e0_33 *)v25->f0x10_64;
                    sub_1407b9a30(a1, v25->f0x0_64);
                    v25 = v26;
                } while (v25 != NULL);
            continue_b25:
                v22 = v24 - 1;
                if (v24 != 1) {
                    v23 = v23 + 16;
                    v24 = v22;
                } else {
                    break;
                }
            }
        }
        v27 = 1;
    } else {
        v22 = 0;
        v27 = 0;
    }
    if (v20 != NULL) {
        sub_140324820(v20) /* likely */;
    }
    if (!v15) {
        v28 = v2;
        v29 = (int32_t)v1;
        do {
            *(uint64_u *)(v28 + 8) = 0;
            v30 = *(uint64_u *)v28;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                *(uint64_u *)v28 = v22;
            }
            v28 = v28 + 32;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return v27;
}
