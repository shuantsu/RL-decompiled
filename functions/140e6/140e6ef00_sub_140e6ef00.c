/* sub_140e6ef00 @ 0x140e6ef00
 * 1256 bytes, 68 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6ef7e (indirect)
 *   0x140e6ef98 sub_140371750
 *   0x140e6efc3 memmove (import)
 *   0x140e6efdd sub_1402d7bd0
 *   0x140e6f007 sub_140324c10
 *   0x140e6f10f sub_1403a9ae0
 *   0x140e6f157 (indirect)
 *   0x140e6f1e9 memmove (import)
 *   0x140e6f234 sub_140324820
 *   0x140e6f244 sub_1417096b8
 *   0x140e6f278 sub_140324c10
 *   0x140e6f299 memcpy (import)
 *   0x140e6f2c5 sub_140324c10
 *   0x140e6f2e6 memcpy (import)
 *   0x140e6f2f5 sub_1403c4d50
 *   0x140e6f316 sub_1403c4d50
 *   0x140e6f33f sub_1403963c0
 *   0x140e6f356 sub_140324820
 *   0x140e6f370 sub_140324820
 * structure: 38 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5e350 u"Failed to find function %s for timer in object %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1760 g_1423c1760 read 4
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140e6ef00(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e6ef00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e6ef00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ef00_0) == 128, "");

struct s_140371750_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6ef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ef00_32) == 60, "");

struct s_140e6ef00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ef00_33) == 16, "");

struct s_140e6ef00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6ef00_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6ef00 sub_140e6ef00 (1256 bytes)
// likely: that there is no result (heuristic)
void sub_140e6ef00(struct s_140e6ef00_0 *a1, float a2)
{
    int32_t v1, v2, v4, v11, v15, v16, v25, v28, v32, v43, v45, v54, v56, v59, v60, v61, v62;
    uint64_t v3, v5, v6, v12, v13, v14, v18, v19, v23, v39, v42, v44, v46, v48, v49, v50, v51, v63;
    float v7, v27, v30;
    void *v8, *v9, *v17, *v20, *v21, *v24, *v26, *v29, *v31, *v34, *v35, *v36, *v38, *v52, *v55;
    uint32_t v10, v33, v41, v58;
    uint8_t v22;
    struct s_1403a9ae0_0 *v37;
    struct s_140e6ef00_32 *v40;
    struct s_140e6ef00_34 *v47;
    struct s_140e6ef00_33 *v53;
    int64_t v57;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x78_32;
    v2 = v1 - 1;
    local_b0 = (uint64_t)&a1->f0x70_64;
    if (v2 < 0) {
        local_b0 = (uint64_t)&a1->f0x70_64;
    } else {
        v3 = (int64_t)v2 * 40;
        v4 = v2;
        v5 = (int64_t)v1 * 40;
        do {
            v6 = v3 + a1->f0x70_64;
            v7 = *(float_u *)(v6 + 12);
            if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
                v8 = (void *)(v6 + 24);
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ == 0) {
                        if ((*(uint8_t *)v6 & 4) == 0) goto continue_b14;
                        v10 = *(uint32_u *)(v6 + 32);
                        if ((uint32_t)sub_140371750(*(uint64_u *)v8) == v10) goto continue_b14;
                    }
                }
            }
            v11 = ~v4 + a1->f0x78_32;
            if (v11 != 0) {
                v12 = a1->f0x70_64;
                memmove(v12 + v3, v12 + v5, (int64_t)v11 * 40) /* likely */;
            }
            a1->f0x78_32 = a1->f0x78_32 - 1;
            v13 = sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 40);
            if ((uint32_t)v13 == a1->f0x7c_32) goto continue_b14;
            a1->f0x7c_32 = v13;
            v14 = a1->f0x70_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                a1->f0x70_64 = sub_140324c10(v14, (uint32_t)(v13 * 5) << 3, 8) /* likely */;
            }
        continue_b14:
            v15 = v4 - 1;
            v3 = v3 - 40;
            v4 = v15;
            v5 = v5 - 40;
        } while (v4 > -1);
    }
    v16 = a1->f0x78_32;
    shadow_3 = v16;
    if (v16 < 1) {
        return;
    }
    local_a8 = 0;
    v17 = (void *)a1 + 112;
    v18 = 0;
    v19 = v16;
    do {
        v20 = *(ptr_u *)v17;
        local_68 = (uint64_t)v20;
        v21 = v20 + v18;
        v22 = *(uint32_u *)v21;
        if ((v22 & 2) != 0) {
            v23 = v19;
            goto continue_b66;
        }
        v24 = v21 + 36;
        v25 = *(uint32_u *)v24;
        if (v25 == 0) {
            v26 = v21 + 16;
            v27 = a2 * *(float_u *)(v21 + 20) + *(float_u *)v26;
            *(float_u *)v26 = v27;
            if (*(float_u *)(v21 + 12) > v27) {
                v23 = v19;
                goto continue_b66;
            }
        } else {
            if (*(int32_u *)&g_1423c1760 < v25) {
                v23 = v19;
                goto continue_b66;
            }
            *(uint32_u *)v24 = 0;
        }
        if ((v22 & 1) == 0) {
            *(uint32_u *)(v21 + 12) = 0;
            v28 = 1;
        } else {
            v29 = v21 + 16;
            v30 = *(float_u *)v29;
            v31 = v21 + 12;
            v32 = f32_to_i32_trunc(v30 / *(float_u *)v31);
            *(float_u *)v29 = v30 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)) * *(float_u *)v31;
            if (v32 < 1) {
                v23 = v19;
                goto continue_b66;
            }
            v28 = v32;
        }
        for (;;) {
            v33 = v28 - 1;
            shadow_2 = v33;
            v34 = *(ptr_u *)v17;
            v35 = v34 + v18;
            v36 = v35 + 24;
            v37 = *(ptr_u *)v36;
            if (v37 == NULL) break;
            v38 = v35 + 4;
            v39 = sub_1403a9ae0(v37, *(uint64_u *)v38, 0);
            v40 = *(ptr_u *)v36;
            if (v39 == 0) {
                if (v40 != NULL) {
                    if (v40->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v40 + 72, &local_c8);
                        v41 = *(uint32_u *)local_c0;
                    } else {
                        local_c8 = 0;
                        *(uint32_u *)local_c0 = 16;
                        *(uint32_u *)&local_c0[4] = 16;
                        v42 = sub_140324c10(0, 32, 8) /* likely */;
                        local_c8 = v42;
                        v43 = *(uint32_u *)local_c0;
                        if (v43 == 0) {
                            v41 = v43;
                        } else {
                            memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
                            v41 = *(uint32_u *)local_c0;
                        }
                    }
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 5;
                    *(uint32_u *)&local_c0[4] = 5;
                    v44 = sub_140324c10(v40, 10, 8) /* likely */;
                    local_c8 = v44;
                    v45 = *(uint32_u *)local_c0;
                    if (v45 == 0) {
                        v41 = v45;
                    } else {
                        memcpy(v44, u"None", (int64_t)v45 << 1) /* likely */;
                        v41 = *(uint32_u *)local_c0;
                    }
                }
                v46 = v41 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
                v47 = (struct s_140e6ef00_34 *)sub_1403c4d50(v34 + (v18 + 4), &local_a0);
                if (v47->f0x8_32 == 0) {
                    v48 = (uint64_t)&g_141a682c0;
                } else {
                    v48 = v47->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to find function %s for timer in object %s", v48, v46) /* likely */;
                local_98 = 0;
                v49 = local_a0;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_a0 = 0;
                }
                *(uint64_u *)local_c0 = 0;
                v50 = local_c8;
                if (v50 != 0) {
                    sub_140324820(v50) /* likely */;
                    local_c8 = 0;
                }
                *(uint128_u *)local_80 = 0;
                local_70 = 0;
                *(uint32_u *)&local_80[4] = 0x3f800000;
                v51 = local_68 + v18;
                *(uint128_u *)v51 = 0;
                *(uint128_u *)(v51 + 16) = *(uint128_u *)local_80;
                *(uint64_u *)(v51 + 32) = local_70;
                break;
            }
            local_90 = (uint64_t)v40;
            local_88 = *(uint64_u *)v38;
            *(uint32_u *)local_80 = 0;
            *(uint64_u *)&local_80[8] = 0;
            v52 = *(ptr_u *)v36;
            local_b8 = 0;
            VCALL(v52, 69)(v52, local_b8, &local_90, 0, 0) /* likely */;
            v53 = *(ptr_u *)&local_80[8];
            if (v53 == NULL) {
                v28 = v33;
                goto continue_b47;
            }
            v54 = *(uint32_u *)&g_1424f2068;
            if (v54 < 1) {
                v28 = v33;
            } else {
                v55 = *(ptr_u *)&g_1424f2060;
                v56 = 0;
                v57 = 0;
                v58 = *(uint64_u *)v55 != (uint64_t)v53;
                v59 = 0;
                v60 = v54;
                do {
                    v61 = v56 + 1;
                    v57 = v57 + 1;
                    while (v57 < v54) {
                        if (v58 != (*(uint64_u *)(v55 + (v57 << 3)) != (uint64_t)v53)) break;
                        v61 = v61 + 1;
                        v57 = v57 + 1;
                    }
                    v62 = v61 - v56;
                    if (v58 == 0) goto continue_b41;
                    if (v59 != v56) {
                        memmove(v55 + ((int64_t)v59 << 3), v55 + ((int64_t)v56 << 3), (int64_t)v62 << 3) /* likely */;
                        v60 = v54;
                        v55 = *(ptr_u *)&g_1424f2060;
                        v53 = *(ptr_u *)&local_80[8];
                    }
                    v59 = v59 + v62;
                continue_b41:
                    v56 = v61;
                    v58 = v58 ^ 1;
                } while (v56 < v60);
                *(uint32_u *)&g_1424f2068 = v59;
                v28 = shadow_2;
                v17 = (void *)local_b0;
                v18 = local_a8;
            }
            if (v53 == NULL) goto continue_b47;
            v53->f0x8_64 = 0;
            v63 = v53->f0x0_64;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
                v53->f0x0_64 = 0;
            }
            sub_14038f780();
        continue_b47:
            if (v28 <= 0) break;
        }
        v23 = shadow_3;
    continue_b66:
        v18 = v18 + 40;
        local_a8 = v18;
        v19 = v23 - 1;
        shadow_3 = v19;
    } while (v23 != 1);
    return;
}
