/* sub_1403aaea0 @ 0x1403aaea0
 * 883 bytes, 50 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419baa70, unwind sub_1419baaa0, unwind sub_1419baad0, unwind sub_1419bab00, unwind sub_1419bab30, unwind sub_1419bab60, unwind sub_1419bab90, unwind sub_1419babd0
 * calls:
 *   0x1403aaf10 sub_14039e730
 *   0x1403aaf30 wcslen (import)
 *   0x1403aaf5a sub_140324c10
 *   0x1403aaf7a memcpy (import)
 *   0x1403aaf92 sub_1402d4220
 *   0x1403aafd4 sub_140324c10
 *   0x1403aaff5 memcpy (import)
 *   0x1403ab013 sub_1403c4d90
 *   0x1403ab038 sub_1402d4340
 *   0x1403ab063 sub_1402d2f70
 *   0x1403ab07e sub_1402d7bd0
 *   0x1403ab09c sub_140324c10
 *   0x1403ab0f2 sub_1403711f0
 *   0x1403ab13d sub_140324820
 *   0x1403ab15a sub_140324820
 *   0x1403ab178 sub_140324820
 *   0x1403ab199 sub_140324820
 *   0x1403ab1ba sub_140324820
 *   0x1403ab1d6 sub_140324820
 *   0x1403ab1ee sub_140324820
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1ea8 g_1424f1ea8 read 8
 * interface:
 *   signature: i64@rax sub_1403aaea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403aaea0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403aaea0_1 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403aaea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aaea0_1) == 88, "");

struct s_1403aaea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aaea0_0) == 16, "");

struct s_1403aaea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aaea0_32) == 404, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1403aaea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aaea0_33) == 12, "");

// 0x1403aaea0 sub_1403aaea0 (883 bytes)
// likely: the result (heuristic)
struct s_1403aaea0_0 *sub_1403aaea0(struct s_1403aaea0_0 *a1, struct s_1403aaea0_1 *a2)
{
    struct s_1403aaea0_32 *v1;
    uint64_t v2, v4, v8, v9, v13, v21, v23, v27, v29, v31, v33, v35, v37;
    uint32_t v3, v12, v17, v24, v25, v26, v28, v30, v32, v34, v36;
    struct s_1403aaea0_1 *v5, *v6, *v11;
    struct s_1402d4220_0 *v7;
    struct s_1402d4220_1 *v10;
    int32_t v14, v16, v18, v19;
    struct s_1403aaea0_33 *v15;
    void *v20, *v22;
    uint32_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_b8 = 0;
    v1 = (struct s_1403aaea0_32 *)a2->f0x50_64;
    if ((v1->f0x190_32 & 0x400) == 0) {
        v2 = sub_1403711f0(v1, &local_80);
        v3 = 64;
        v4 = local_90;
    } else if ((a2->f0x10_32 >> 9) & 1) {
        v2 = sub_1403711f0(v1, &local_80);
        v3 = 64;
        v4 = local_90;
    } else {
        v5 = a2;
        for (;;) {
            v6 = (struct s_1403aaea0_1 *)v5->f0x40_64;
            if (v6 == NULL) break;
            v5 = v6;
        }
        if ((uint64_t)v5 == *(uint64_u *)&g_1424f1ea8) {
            v2 = sub_1403711f0(v1, &local_80);
            v3 = 64;
            v4 = local_90;
        } else {
            v7 = (struct s_1402d4220_0 *)sub_14039e730(&local_40);
            local_b8 = 1;
            if (*(uint16_u *)&g_1422b1470 == 0) {
                v8 = 0;
            } else {
                v8 = (uint32_t)(wcslen(&g_1422b1470) /* likely */ + 1);
            }
            local_90 = 0;
            local_88 = v8;
            local_84 = v8;
            if ((int32_t)v8 < 1) {
                v9 = 0;
                v4 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                local_90 = v9;
                v4 = v9;
            }
            if ((uint32_t)v8 != 0) {
                memcpy(v9, &g_1422b1470, (int64_t)(int32_t)v8 << 1) /* likely */;
            }
            local_b8 = 3;
            v10 = (struct s_1402d4220_1 *)sub_1402d4220(v7, &local_50, &local_90);
            local_b8 = 7;
            for (;;) {
                v11 = (struct s_1403aaea0_1 *)a2->f0x40_64;
                if (v11 == NULL) break;
                a2 = v11;
            }
            if (a2->f0x38_32 != -1) {
                local_b0 = 0;
                *(uint64_u *)local_a8 = 0;
                local_b8 = 1031;
                sub_1403c4d90((void *)a2 + 72, &local_b0);
                v12 = *(uint32_u *)local_a8;
            } else {
                local_b0 = 0;
                *(uint32_u *)local_a8 = 16;
                *(uint32_u *)&local_a8[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_b0 = v13;
                v14 = *(uint32_u *)local_a8;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_a8;
                }
            }
            local_b8 = 783;
            v15 = (struct s_1403aaea0_33 *)sub_1402d4340(v10, &local_60, v12 != 0 ? local_b0 : (uint64_t)&g_141a682c0);
            local_b8 = 799;
            v16 = v15->f0x8_32;
            v17 = (int32_t)-(int32_t)(v16 != 0) + 5;
            sub_1402d2f70(&local_a0, v15, v17);
            v18 = local_98 + v17;
            local_98 = v18;
            v19 = local_94;
            if (v18 <= v19) {
                v20 = (void *)local_a0;
            } else {
                v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 2);
                local_94 = v21;
                v20 = (void *)local_a0;
                if (v20 != NULL || (int32_t)v21 >= 1) {
                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_a0 = (uint64_t)v20;
                }
            }
            v22 = v20 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1);
            *(uint64_u *)v22 = 0x69006e0069002e;
            *(uint16_u *)(v22 + 8) = 0;
            local_70 = local_a0;
            local_68 = local_98;
            local_64 = local_94;
            v2 = (uint64_t)&local_70;
            v3 = 2879;
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x0_64 = *(uint64_u *)v2;
    *(uint64_u *)v2 = 0;
    v23 = v2 + 8;
    a1->f0x8_32 = *(uint32_u *)v23;
    a1->f0xc_32 = *(uint32_u *)(v2 + 12);
    *(uint64_u *)v23 = 0;
    v24 = v3 | 0x80;
    if (((uint8_t)v24 & 0x40) == 0) {
        v25 = v24;
    } else {
        v26 = v24 & 0xffffffbf;
        local_b8 = v26;
        local_78 = 0;
        v27 = local_80;
        if (v27 == 0) {
            v25 = v26;
        } else {
            sub_140324820(v27) /* likely */;
            local_80 = 0;
            v25 = v26;
        }
    }
    if (((uint8_t)v25 & 0x20) != 0) {
        v28 = v25 & 0xffffffdf;
        local_b8 = v28;
        v29 = local_70;
        if (v29 == 0) {
            v25 = v28;
        } else {
            sub_140324820(v29) /* likely */;
            v25 = v28;
        }
    }
    if (((uint8_t)v25 & 0x10) != 0) {
        v30 = v25 & 0xffffffef;
        local_b8 = v30;
        local_58 = 0;
        v31 = local_60;
        if (v31 == 0) {
            v25 = v30;
        } else {
            sub_140324820(v31) /* likely */;
            local_60 = 0;
            v25 = v30;
        }
    }
    if (((uint8_t)v25 & 8) != 0) {
        v32 = v25 & 0xfffffff7;
        local_b8 = v32;
        *(uint64_u *)local_a8 = 0;
        v33 = local_b0;
        if (v33 == 0) {
            v25 = v32;
        } else {
            sub_140324820(v33) /* likely */;
            local_b0 = 0;
            v25 = v32;
        }
    }
    if (((uint8_t)v25 & 4) != 0) {
        v34 = v25 & 0xfffffffb;
        local_b8 = v34;
        local_48 = 0;
        v35 = local_50;
        if (v35 == 0) {
            v25 = v34;
        } else {
            sub_140324820(v35) /* likely */;
            local_50 = 0;
            v25 = v34;
        }
    }
    if (((uint8_t)v25 & 2) != 0) {
        v36 = v25 & 0xfffffffd;
        local_b8 = v36;
        if (v4 == 0) {
            v25 = v36;
        } else {
            sub_140324820(v4) /* likely */;
            v25 = v36;
        }
    }
    if (((uint8_t)v25 & 1) != 0) {
        local_38 = 0;
        v37 = local_40;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
    }
    return a1;
}
