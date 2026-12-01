/* sub_1403b0aa0 @ 0x1403b0aa0
 * 1243 bytes, 60 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc010, unwind sub_1419bc040
 * calls:
 *   0x1403b0aea (indirect)
 *   0x1403b0afe (indirect)
 *   0x1403b0b44 sub_140398300
 *   0x1403b0b9f sub_140324c10
 *   0x1403b0bc0 memcpy (import)
 *   0x1403b0be1 sub_1403c4d90
 *   0x1403b0c11 sub_140398300
 *   0x1403b0c47 sub_1402d7bd0
 *   0x1403b0c64 sub_140324c10
 *   0x1403b0c84 memcpy (import)
 *   0x1403b0c9c sub_140324820
 *   0x1403b0cb6 sub_140324820
 *   0x1403b0ce8 sub_140324c10
 *   0x1403b0d09 memcpy (import)
 *   0x1403b0d2b sub_1403c4d90
 *   0x1403b0d6b sub_1402d7bd0
 *   0x1403b0d88 sub_140324c10
 *   0x1403b0da8 memcpy (import)
 *   0x1403b0dc0 sub_140324820
 *   0x1403b0e06 sub_1403cf3b0
 *   0x1403b0e12 sub_1403d50f0
 *   0x1403b0e44 sub_1403b0aa0
 *   0x1403b0e64 sub_1403ce910
 *   0x1403b0e70 sub_1403d4a50
 *   0x1403b0e9e sub_1403b02b0
 *   0x1403b0eca sub_140395780
 *   0x1403b0f10 (indirect)
 *   0x1403b0f24 sub_140324820
 *   0x1403b0f3d sub_140324820
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6d818 u"%s."
 *   0x141b6d820 u"%s[%d]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2200 g_1424f2200 read|write 8
 *   0x1424f2210 g_1424f2210 read|write 8
 * interface:
 *   signature: void sub_1403b0aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b0aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1403b0aa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0aa0_0) == 280, "");

struct s_1403b0aa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1403b0aa0_32 * */
    uint8_t _pad_0xa8[32];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0aa0_32) == 208, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1403b0aa0 sub_1403b0aa0 (1243 bytes)
// likely: that there is no result (heuristic)
void sub_1403b0aa0(struct s_1403b0aa0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1403b0aa0_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v10, v11, v12, v16, v21, v22, v23, v26, v27, v38;
    int32_t v3, v13, v15, v17, v18, v25, v28, v29, v30, v40;
    int64_t v5;
    void *v7, *v35;
    uint64_t v14, v19, v20, v24, v31, v32, v33, v34, v36, v37, v39;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = 0;
    v1 = (struct s_1403b0aa0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        if ((uint32_t)VCALL(v1, 100)(v1) /* likely */ == 0) goto continue_b58;
        v3 = (uint32_t)VCALL(v1, 81)(v1) /* likely */;
        if (v3 != 0) goto continue_b58;
        if ((int32_t)v1->f0x70_32 <= v3) goto continue_b58;
        v4 = 0;
        do {
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            if (a4 == 0) {
                v5 = 0;
                v6 = 0;
                v7 = NULL;
            } else {
                sub_140398300(&local_68, u"%s.", a4) /* likely */;
                v7 = (void *)local_68;
                local_88 = (uint64_t)v7;
                local_68 = 0;
                v8 = *(uint32_u *)local_60;
                *(uint32_u *)local_80 = v8;
                v9 = *(uint32_u *)&local_60[4];
                *(uint32_u *)&local_80[4] = v9;
                *(uint64_u *)local_60 = 0;
                a4 = 0;
                v2 = v2 | 1;
                v5 = v8;
                v6 = v9;
            }
            v10 = v1->f0x38_32;
            if ((int32_t)v1->f0x70_32 < 2) {
                if (v10 != -1) {
                    local_a8 = a4;
                    *(uint64_u *)local_a0 = 0;
                    v11 = v2 | 0x80;
                    shadow_0 = v11;
                    sub_1403c4d90((void *)v1 + 72, &local_a8);
                    v12 = v11 & 0xffffff7f;
                    shadow_0 = v12;
                    v2 = v12;
                    v13 = *(uint32_u *)local_a0;
                } else {
                    local_a8 = a4;
                    *(uint32_u *)local_a0 = 16;
                    *(uint32_u *)&local_a0[4] = 16;
                    v14 = sub_140324c10(0, 32, 8) /* likely */;
                    local_a8 = v14;
                    v15 = *(uint32_u *)local_a0;
                    if (v15 == 0) {
                        v13 = v15;
                    } else {
                        memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                        v13 = *(uint32_u *)local_a0;
                    }
                }
                v2 = v2 | 0x60;
                if (v13 != 0) {
                    if ((uint32_t)v5 == 0) {
                        v16 = v13;
                        v17 = v5;
                    } else {
                        v16 = v13 - 1;
                        v17 = v5 - 1;
                    }
                    v18 = (uint32_t)v5 + v16;
                    *(uint32_u *)local_80 = v18;
                    if (v18 > (int32_t)v6) {
                        v19 = sub_1402d7bd0((uint32_t)v18, v6, 2);
                        *(uint32_u *)&local_80[4] = v19;
                        if (v7 != NULL || (int32_t)v19 >= 1) {
                            v7 = (void *)sub_140324c10(v7, (uint32_t)(v19 << 1), 8) /* likely */;
                            local_88 = (uint64_t)v7;
                        }
                        v13 = *(uint32_u *)local_a0;
                    }
                    memcpy(v7 + ((int64_t)v17 << 1), local_a8, (int64_t)v13 << 1) /* likely */;
                    a4 = 0;
                    v5 = (uint32_t)v18;
                }
                *(uint64_u *)local_a0 = 0;
                v20 = local_a8;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_a8 = a4;
                }
            } else {
                if (v10 != -1) {
                    local_98 = a4;
                    *(uint64_u *)local_90 = 0;
                    v21 = v2 | 8;
                    shadow_0 = v21;
                    sub_1403c4d90((void *)v1 + 72, &local_98);
                    v22 = v21 & 0xfffffff7;
                    shadow_0 = v22;
                    v2 = v22;
                    v23 = *(uint32_u *)local_90;
                } else {
                    local_98 = a4;
                    *(uint32_u *)local_90 = 16;
                    *(uint32_u *)&local_90[4] = 16;
                    v24 = sub_140324c10(0, 32, 8) /* likely */;
                    local_98 = v24;
                    v25 = *(uint32_u *)local_90;
                    if (v25 == 0) {
                        v23 = v25;
                    } else {
                        memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                        v23 = *(uint32_u *)local_90;
                    }
                }
                sub_140398300(&local_78, u"%s[%d]", v23 != 0 ? local_98 : (uint64_t)&g_141a682c0, v4) /* likely */;
                v26 = *(uint32_u *)local_70;
                if (v26 != 0) {
                    if ((uint32_t)v5 == 0) {
                        v27 = v26;
                        v28 = v5;
                    } else {
                        v27 = v26 - 1;
                        v28 = v5 - 1;
                    }
                    v29 = (uint32_t)v5 + v27;
                    *(uint32_u *)local_80 = v29;
                    if (v29 <= (int32_t)v6) {
                        v30 = v26;
                    } else {
                        v31 = sub_1402d7bd0((uint32_t)v29, v6, 2);
                        *(uint32_u *)&local_80[4] = v31;
                        if (v7 != NULL || (int32_t)v31 >= 1) {
                            v7 = (void *)sub_140324c10(v7, (uint32_t)(v31 << 1), 8) /* likely */;
                            local_88 = (uint64_t)v7;
                        }
                        v30 = *(uint32_u *)local_70;
                    }
                    memcpy(v7 + ((int64_t)v28 << 1), local_78, (int64_t)v30 << 1) /* likely */;
                    a4 = 0;
                    v5 = (uint32_t)v29;
                }
                *(uint64_u *)local_70 = 0;
                v32 = local_78;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    local_78 = a4;
                }
                *(uint64_u *)local_90 = 0;
                v33 = local_98;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_98 = a4;
                }
                v2 = v2 | 0x16;
            }
            v34 = (int32_t)v1->f0x98_32 + (a6 + (int32_t)(v4 * v1->f0x74_32));
            v35 = (uint32_t)v5 != 0 ? v7 : (void *)&g_141a682c0;
            v36 = *(uint64_u *)&g_1424f2210;
            if (v36 == 0) {
                *(uint64_u *)&g_1424f2210 = sub_1403cf3b0(u"Core");
                sub_1403d50f0();
                v36 = *(uint64_u *)&g_1424f2210;
            }
            if (v1->f0x50_64 != v36) {
                v37 = *(uint64_u *)&g_1424f2200;
                if (v37 == 0) {
                    *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
                    sub_1403d4a50();
                    v37 = *(uint64_u *)&g_1424f2200;
                }
                if (v1->f0x50_64 != v37) {
                    sub_140395780(&local_58, shadow_2, v35, shadow_1, 0, 1);
                    v38 = *(uint32_u *)local_50;
                    if ((int32_t)(v38 == 0 ? 0 : v38 - 1) >= 1) {
                        VCALL(v1, 90)(v1, v38 != 0 ? local_58 : (uint64_t)&g_141a682c0, v34, 128, a5, 0, 0) /* likely */;
                    }
                    *(uint64_u *)local_50 = 0;
                    v39 = local_58;
                    if (v39 != 0) {
                        sub_140324820(v39) /* likely */;
                        local_58 = 0;
                    }
                } else {
                    sub_1403b02b0(v1, shadow_1, shadow_2, v35, a5, v34);
                }
            } else {
                sub_1403b0aa0(v1->f0xc8_64, shadow_1, shadow_2, v35, a5, v34) /* likely */;
            }
            *(uint64_u *)local_80 = 0;
            if (v7 != NULL) {
                sub_140324820(v7) /* likely */;
                local_88 = 0;
            }
            v40 = v4 + 1;
            a4 = shadow_3;
            v4 = v40;
        } while ((int32_t)v4 < (int32_t)v1->f0x70_32);
    continue_b58:
        v1 = (struct s_1403b0aa0_32 *)v1->f0xa0_64;
    } while (v1 != NULL);
    return;
}
