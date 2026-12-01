/* sub_1402ec9d0 @ 0x1402ec9d0
 * 733 bytes, 47 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ec9f3 sub_1403c4d50
 *   0x1402eca6c sub_140324820
 *   0x1402ecad7 sub_140324c10
 *   0x1402ecaf0 sub_140324e20
 *   0x1402ecb0c sub_1403a6150
 *   0x1402ecb1a sub_140324820
 *   0x1402ecbbc sub_1403c4d50
 *   0x1402ecbdb sub_140398300
 *   0x1402ecbee sub_140324820
 *   0x1402ecc13 sub_140339260
 *   0x1402ecc1f sub_14033a3c0
 *   0x1402ecc34 sub_1403bd850
 *   0x1402ecc71 sub_140324820
 *   0x1402ecc9c sub_140324820
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a6b9f0 u"Core._Types_Generated.EContentKeyIndex_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a6b9e8 g_141a6b9e8 read|addr|indexed 2
 *   0x1423db400 g_1423db400 read 8
 *   0x1423db438 g_1423db438 addr|arg
 *   0x1423db440 g_1423db440 read 8
 *   0x1423db448 g_1423db448 read 8
 *   0x1423de370 g_1423de370 read|write 8
 * interface:
 *   signature: i32@rax sub_1402ec9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec9d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec9d0_32) == 12, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1402ec9d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec9d0_33) == 124, "");

// 0x1402ec9d0 sub_1402ec9d0 (733 bytes)
// likely: the result (heuristic)
int32_t sub_1402ec9d0(uint64_t a1)
{
    uint32_t v1, v19, v23, v24, v36, v37;
    int32_t v2, v3, v6, v13, v17, v21;
    void *v4, *v5, *v8, *v20, *v22, *v29, *v30, *v35;
    int64_t v7;
    uint16_t v9, v11;
    uint64_t v10, v12, v14, v15, v16, v18, v25, v27, v28, v32, v33, v34, v38, v39;
    struct s_1402ec9d0_32 *v26;
    struct s_1402ec9d0_33 *v31;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    sub_1403c4d50(&shadow_0, &local_48);
    v1 = *(uint32_u *)local_40;
    v2 = v1 == 0 ? 0 : v1 - 1;
    v3 = v2 - 1;
    v4 = (void *)local_48;
    if (v3 >= 0) {
        v5 = v4 + ((int64_t)v3 << 1);
        v6 = v3;
        v7 = v3;
        do {
            v8 = v5;
            v9 = 95;
            v10 = 0;
            while (*(uint16_u *)v8 == v9) {
                v10 = v10 + 1;
                v11 = *(uint16_u *)(g_141a6b9e8 + (v10 << 1));
                if (v11 == 0) break;
                v8 = v8 + 2;
                v9 = v11;
            }
            if (*(uint16_u *)(g_141a6b9e8 + (v10 << 1)) != 0) goto continue_1402eca4c;
            if (v6 == -1) break;
            if (v6 > -1) {
                v12 = (uint32_t)(v6 < v2 ? v6 : v2);
            } else {
                v12 = 0;
            }
            v13 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 + 1);
            local_38 = 0;
            *(uint32_u *)local_30 = v13;
            *(uint32_u *)&local_30[4] = v13;
            if (v13 < 1) {
                v14 = 0;
                v15 = 0;
            } else {
                v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                local_38 = v14;
                v15 = v14;
            }
            if (v13 != 0) {
                sub_140324e20(v14, v1 != 0 ? (uint64_t)v4 : (uint64_t)&g_141a682c0, (uint32_t)v13) /* likely */;
            }
            sub_1403a6150(&shadow_1, v13 != 0 ? v15 : (uint64_t)&g_141a682c0, 1);
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            v16 = shadow_1;
            v17 = *(uint64_u *)&g_1423db448;
            if (v17 != 0) {
                v18 = *(uint64_u *)&g_1423db440;
                v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)&g_1423db438 : 0) | v18) + ((((int64_t)v17 - 1) & (int32_t)v16) << 2));
                if (v19 != -1) {
                    v20 = *(ptr_u *)&g_1423db400;
                    v21 = v19;
                    for (;;) {
                        v22 = v20 + (int64_t)v21 * 20;
                        if (*(uint64_u *)v22 == v16) break;
                        v23 = *(uint32_u *)(v22 + 12);
                        if (v23 == -1) {
                            v4 = (void *)local_48;
                            v24 = 0xffffffff;
                            goto L_b8;
                        }
                        v21 = v23;
                    }
                    v25 = v22 == NULL ? 0 : (uint64_t)v22 + 8;
                    if (v25 != 0) {
                        v26 = (struct s_1402ec9d0_32 *)sub_1403c4d50(&shadow_1, &local_38);
                        if (v26->f0x8_32 == 0) {
                            v27 = (uint64_t)&g_141a682c0;
                        } else {
                            v27 = v26->f0x0_64;
                        }
                        sub_140398300(&local_58, u"Core._Types_Generated.EContentKeyIndex_%s", v27) /* likely */;
                        *(uint64_u *)local_30 = 0;
                        v28 = local_38;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                            local_38 = 0;
                        }
                        v29 = (void *)(*(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0);
                        v30 = *(ptr_u *)&g_1423de370;
                        if (v30 == NULL) {
                            *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
                            sub_14033a3c0();
                            v30 = *(ptr_u *)&g_1423de370;
                        }
                        v31 = (struct s_1402ec9d0_33 *)sub_1403bd850(v30, 0xffffffffffffffff, v29, 0);
                        if (v31 != NULL) {
                            v32 = v31->f0x70_64;
                            v33 = v32 + ((int64_t)(int32_t)v31->f0x78_32 << 3);
                            v34 = shadow_0;
                            v35 = (void *)v32;
                            while ((uint64_t)v35 < v33) {
                                if (*(uint64_u *)v35 != v34) goto continue_1402ecc5b;
                                v36 = (uint32_t)(((uint64_t)v35 - v32) >> 3);
                                if (v36 == -1) break;
                                v37 = *(uint32_u *)v25;
                                *(uint64_u *)local_50 = 0;
                                v38 = local_58;
                                if (v38 != 0) {
                                    sub_140324820(v38) /* likely */;
                                }
                                v4 = (void *)local_48;
                                v24 = v37 + v36;
                                goto L_b8;
                            continue_1402ecc5b:
                                v35 = v35 + 8;
                            }
                        }
                        *(uint64_u *)local_50 = 0;
                        v39 = local_58;
                        if (v39 != 0) {
                            sub_140324820(v39) /* likely */;
                        }
                    }
                }
            }
            v4 = (void *)local_48;
            v24 = 0xffffffff;
            goto L_b8;
        continue_1402eca4c:
            v7 = v7 - 1;
            v5 = v5 - 2;
            v6 = v6 - 1;
        } while (v7 > -1);
    }
    v24 = 0xffffffff;
L_b8:
    *(uint64_u *)local_40 = 0;
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return v24;
}
