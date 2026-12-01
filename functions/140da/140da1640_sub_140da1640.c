/* sub_140da1640 @ 0x140da1640
 * 673 bytes, 34 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da16c4 sub_1402d7bd0
 *   0x140da16e6 sub_140324c10
 *   0x140da171c sub_140324c10
 *   0x140da1739 memcpy (import)
 *   0x140da1751 sub_140398300
 *   0x140da1775 sub_1402d7bd0
 *   0x140da1796 sub_140324c10
 *   0x140da17da sub_140324820
 *   0x140da1816 sub_140398300
 *   0x140da182c sub_140da2570
 *   0x140da1843 sub_140324820
 *   0x140da1870 sub_140324820
 *   0x140da188a sub_140324820
 *   0x140da18b0 sub_140324820
 *   0x140da18ca sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e309c0 u"%d/%d"
 *   0x141e309d0 u"ActiveSounds: %d"
 * interface:
 *   signature: i64@rax sub_140da1640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da1640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1640_1) == 12, "");

struct s_140da1640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da1640_32) == 116, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140da1640 sub_140da1640 (673 bytes)
// likely: the result (heuristic)
uint64_t sub_140da1640(void *a1, struct s_140da1640_1 *a2)
{
    int32_t v1, v3, v7, v12, v13, v15, v18, v19, v20, v21, v24, v25, v31;
    uint64_t v2, v6, v10, v14, v17, v22, v23, v26, v27, v29, v30, v33, v34;
    void *v4, *v5, *v16, *v28, *v32;
    uint32_t v8, v9;
    struct s_140da1640_32 *v11;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_70 = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    shadow_2 = 0;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
        v3 = 0;
        v4 = NULL;
        v5 = NULL;
    } else {
        shadow_3 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v5 = NULL;
        v9 = 0;
        v4 = NULL;
        do {
            v10 = a2->f0x0_64 + v6;
            v11 = *(ptr_u *)v10;
            v12 = v7 + 1;
            local_68 = v12;
            if (v12 > (int32_t)v8) {
                v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v8, 16);
                local_64 = v13;
                if (v5 != NULL || v13 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v13 << 4), 8) /* likely */;
                    local_70 = (uint64_t)v5;
                    v8 = v13;
                } else {
                    v8 = v13;
                }
            }
            v14 = ((int64_t)v7 << 4) + (uint64_t)v5;
            local_88 = v14;
            v15 = v11->f0x70_32;
            *(uint64_u *)v14 = 0;
            v16 = (void *)(v14 + 8);
            *(uint32_u *)v16 = v15;
            *(uint32_u *)(v14 + 12) = v15;
            if (v15 < 1) {
                v17 = 0;
            } else {
                v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                *(uint64_u *)v14 = v17;
            }
            v18 = *(uint32_u *)v16;
            if (v18 != 0) {
                memcpy(v17, v11->f0x68_64, (int64_t)v18 << 1) /* likely */;
            }
            sub_140398300(&local_80, u"%d/%d", *(uint32_u *)(v10 + 8), *(uint32_u *)(v10 + 12)) /* likely */;
            v19 = *(uint32_u *)local_58;
            v20 = v19 + 1;
            *(uint32_u *)local_58 = v20;
            if (v20 > (int32_t)v9) {
                v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, v9, 16);
                *(uint32_u *)&local_58[4] = v21;
                if (v4 != NULL || v21 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v21 << 4), 8) /* likely */;
                    local_60 = (uint64_t)v4;
                    v9 = v21;
                } else {
                    v9 = v21;
                }
            }
            v22 = ((int64_t)v19 << 4) + (uint64_t)v4;
            local_88 = v22;
            *(uint64_u *)v22 = 0;
            *(uint64_u *)v22 = local_80;
            local_80 = 0;
            *(uint32_u *)(v22 + 8) = *(uint32_u *)local_78;
            *(uint32_u *)(v22 + 12) = *(uint32_u *)&local_78[4];
            *(uint64_u *)local_78 = 0;
            v23 = local_80;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_80 = 0;
            }
            v24 = shadow_2 + 1;
            shadow_2 = v24;
            v6 = shadow_3 + 16;
            shadow_3 = v6;
            a2 = (struct s_140da1640_1 *)shadow_1;
            v25 = a2->f0x8_32;
            v7 = local_68;
        } while (v24 < v25);
        v2 = (uint32_t)v25;
        v3 = v20;
    }
    sub_140398300(&local_80, u"ActiveSounds: %d", v2) /* likely */;
    v26 = sub_140da2570(shadow_0, &local_80, &local_70, &local_60);
    *(uint64_u *)local_78 = 0;
    v27 = local_80;
    if (v27 != 0) {
        v26 = sub_140324820(v27) /* likely */;
    }
    if (v3 >= 1) {
        v28 = v4;
        v29 = v3;
        do {
            *(uint64_u *)(v28 + 8) = 0;
            v30 = *(uint64_u *)v28;
            if (v30 != 0) {
                v26 = sub_140324820(v30) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v28 = v28 + 16;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    if (v4 != NULL) {
        v26 = sub_140324820(v4) /* likely */;
    }
    v31 = local_68;
    if (v31 >= 1) {
        v32 = v5;
        v33 = v31;
        do {
            *(uint64_u *)(v32 + 8) = 0;
            v34 = *(uint64_u *)v32;
            if (v34 != 0) {
                v26 = sub_140324820(v34) /* likely */;
                *(uint64_u *)v32 = 0;
            }
            v32 = v32 + 16;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    if (v5 != NULL) {
        v26 = sub_140324820(v5) /* likely */;
    }
    return v26;
}
