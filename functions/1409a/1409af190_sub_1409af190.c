/* sub_1409af190 @ 0x1409af190
 * 1202 bytes, 55 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409af1ea sub_1402d7bd0
 *   0x1409af204 sub_140324c10
 *   0x1409af2ef (indirect)
 *   0x1409af301 (indirect)
 *   0x1409af37e sub_1402d7bd0
 *   0x1409af3a1 sub_140324c10
 *   0x1409af3db sub_1402d7bd0
 *   0x1409af3fa sub_140324c10
 *   0x1409af461 sub_1409b5970
 *   0x1409af4e5 sub_140324c10
 *   0x1409af515 sub_140324820
 *   0x1409af556 sub_140324c10
 *   0x1409af57e (indirect)
 *   0x1409af59c (indirect)
 *   0x1409af5c9 sub_1403963c0
 *   0x1409af5f9 sub_140324820
 *   0x1409af616 sub_140324820
 *   0x1409af628 sub_140324820
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141cfba88 u"COOKEDPHYSICS: BSP %3.2f KB"
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff20 g_1424fff20 read 8
 *   0x142500378 g_142500378 read 4
 * interface:
 *   signature: void sub_1409af190(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409af190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1409af190_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af190_0) == 224, "");

struct s_1409af190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af190_32) == 208, "");

struct s_1409af190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af190_33) == 44, "");

struct s_1409af190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
    uint8_t _pad_0x234[284];
    uint64_t f0x350_64; /* pointer */
    uint32_t f0x358_32;
    uint32_t f0x35c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409af190_34) == 864, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409af190 sub_1409af190 (1202 bytes)
// likely: that there is no result (heuristic)
void sub_1409af190(struct s_1409af190_0 *a1)
{
    struct s_1409af190_32 *v1, *v5;
    int32_t v2, v7, v12, v13, v24, v30, v31, v32, v36, v37, v38, v41, v49;
    uint64_t v3, v4, v6, v8, v11, v14, v16, v17, v21, v22, v23, v27, v33, v34, v35, v40, v46, v48, v50,
        v51, v52, v53, v54, v58, v59;
    float v9, v10;
    void *v15, *v18, *v19, *v25, *v39, *v55, *v56;
    uint8_t v20;
    uint32_t v26, v28, v29, v42, v44, v45;
    struct s_1409af190_33 *v43;
    struct s_1409af190_34 *v47;
    uint128_t v57;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1409af190_32 *)a1->f0xd8_64;
    if ((int32_t)v1->f0x70_32 < 1) {
        return;
    }
    shadow_3 = 0;
    local_d8 = 0;
    local_cc = 0;
    v2 = v1->f0xb8_32;
    shadow_1 = v2;
    local_d0 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = sub_1402d7bd0((uint32_t)v2, 0, 12);
        local_cc = v4;
        if ((int32_t)v4 < 1) {
            v3 = shadow_3;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v4 * 3) << 2, 8) /* likely */;
            shadow_3 = v3;
            local_d8 = v3;
        }
    }
    v5 = (struct s_1409af190_32 *)a1->f0xd8_64;
    shadow_2 = (uint64_t)v5;
    if ((int32_t)v5->f0xb8_32 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = v6 + v5->f0xb0_64;
            v9 = *(float_u *)(v8 + 8) * 0.02f;
            v10 = *(float_u *)(v8 + 4) * 0.02f;
            v11 = v6 + v3;
            *(float_u *)v11 = *(float_u *)v8 * 0.02f;
            *(float_u *)(v11 + 4) = v10;
            *(float_u *)(v11 + 8) = v9;
            v12 = v7 + 1;
            v5 = (struct s_1409af190_32 *)a1->f0xd8_64;
            v6 = v6 + 12;
            v7 = v12;
        } while (v7 < (int32_t)v5->f0xb8_32);
        shadow_2 = (uint64_t)v5;
    }
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    v13 = 0;
    do {
        local_b8 = ((int64_t)v13 << 6) + v5->f0x68_64;
        do {
            v14 = (int64_t)v13 << 6;
            v15 = (void *)v5->f0x68_64;
            local_c8 = (uint64_t)v15;
            v16 = v14 + (uint64_t)v15;
            v17 = (int64_t)*(int32_u *)(v16 + 20) * 96 + v5->f0xc8_64;
            v18 = *(ptr_u *)v17;
            if (v18 != NULL) {
                if (VCALL(v18, 98)(v18) /* likely */ != 0) {
                    v19 = *(ptr_u *)v17;
                    VCALL(v19, 98)(v19) /* likely */;
                }
            }
            v20 = *(uint8_t *)(v16 + 54);
            if (v20 != 0 && (*(uint8_t *)(v17 + 8) & 8) == 0) {
                if (v20 >= 3) {
                    v21 = *(int32_u *)(v16 + 16);
                    v22 = v21 * 3;
                    local_c0 = v22;
                    v23 = (v21 + 2) * 24;
                    v24 = 2;
                    do {
                        v25 = (void *)v5->f0x80_64;
                        v26 = *(uint32_u *)(v25 + (v22 << 3));
                        v27 = v23 + (uint64_t)v25;
                        v28 = *(uint32_u *)(v27 - 24);
                        v29 = *(uint32_u *)v27;
                        v30 = *(uint32_u *)local_f0;
                        v31 = v30 + 1;
                        *(uint32_u *)local_f0 = v31;
                        v32 = *(uint32_u *)&local_f0[4];
                        if (v31 > v32) {
                            v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 12);
                            *(uint32_u *)&local_f0[4] = v33;
                            v34 = local_f8;
                            if (v34 != 0 || (int32_t)v33 >= 1) {
                                local_f8 = sub_140324c10(v34, (uint32_t)(v33 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v35 = local_f8 + (int64_t)v30 * 12;
                        *(uint32_u *)v35 = v26;
                        *(uint32_u *)(v35 + 4) = v28;
                        *(uint32_u *)(v35 + 8) = v29;
                        v36 = *(uint32_u *)local_e0;
                        v37 = v36 + 1;
                        *(uint32_u *)local_e0 = v37;
                        v38 = *(uint32_u *)&local_e0[4];
                        if (v37 <= v38) {
                            v39 = (void *)local_e8;
                        } else {
                            v40 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 2);
                            *(uint32_u *)&local_e0[4] = v40;
                            v39 = (void *)local_e8;
                            if (v39 != NULL || (int32_t)v40 >= 1) {
                                v39 = (void *)sub_140324c10(v39, (uint32_t)(v40 << 1), 8) /* likely */;
                                local_e8 = (uint64_t)v39;
                            }
                        }
                        *(uint16_u *)(v39 + ((int64_t)v36 << 1)) = 0;
                        v41 = v24 + 1;
                        v15 = (void *)local_c8;
                        v5 = (struct s_1409af190_32 *)shadow_2;
                        v22 = local_c0;
                        v23 = v23 + 24;
                        v24 = v41;
                    } while (v24 < *(uint8_t *)(v15 + v14 + 54));
                    goto continue_b30;
                }
            }
        continue_b30:
            v42 = *(uint32_u *)(v15 + v14 + 44);
            v13 = v42;
        } while (v13 != -1);
        v43 = (struct s_1409af190_33 *)local_b8;
        v44 = v43->f0x24_32;
        if (v44 != v42) {
            sub_1409b5970(v5, v44, &local_f8, &local_e8);
        }
        v45 = v43->f0x28_32;
        v13 = v45;
    } while (v13 != -1);
    local_70 = 0;
    local_68 = 0;
    local_60 = 255;
    local_50 = 0x3a83126f;
    local_58 = 0;
    local_98 = shadow_1;
    local_90 = 12;
    v46 = shadow_3;
    local_88 = v46;
    local_94 = *(uint32_u *)local_f0;
    local_8c = 12;
    local_80 = local_f8;
    local_78 = 0;
    v47 = (struct s_1409af190_34 *)shadow_0;
    v47->f0x228_32 = 0;
    if (v47->f0x22c_32 != 0) {
        v47->f0x22c_32 = 0;
        v48 = v47->f0x220_64;
        if (v48 != 0) {
            v47->f0x220_64 = sub_140324c10(v48, 0, 8) /* likely */;
        }
    }
    v49 = v47->f0x358_32;
    if (v49 >= 1) {
        v50 = 0;
        v51 = v49;
        do {
            v52 = v50 + v47->f0x350_64;
            *(uint64_u *)(v52 + 8) = 0;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
                *(uint64_u *)v52 = 0;
            }
            v50 = v50 + 16;
            v51 = v51 - 1;
        } while (v51 != 0);
    }
    v47->f0x358_32 = 0;
    if (v47->f0x35c_32 != 0) {
        v47->f0x35c_32 = 0;
        v54 = v47->f0x350_64;
        if (v54 != 0) {
            v47->f0x350_64 = sub_140324c10(v54, 0, 8) /* likely */;
        }
    }
    local_b0 = (uint64_t)&g_141ce8208;
    local_a0 = 0;
    local_a8 = (uint64_t)&v47->f0x220_64;
    v55 = *(ptr_u *)&g_1424fff20;
    if (*(uint32_u *)VCALL(v55, 1)(v55) /* likely */ == 0) {
        local_78 = local_78 | 4;
    }
    v56 = *(ptr_u *)&g_1424fff20;
    VCALL(v56, 5)(v56, &local_98, &local_b0) /* likely */;
    v57 = v_sitof32x4((uint128_t)v47->f0x228_32);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"COOKEDPHYSICS: BSP %3.2f KB", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v57, as_u32(as_f32((uint32_t)v57) * 0.0009765625f), 0, 32))) /* likely */;
    v47->f0x230_32 = *(uint32_u *)&g_142500378;
    local_b0 = (uint64_t)&vtable_NxStream;
    *(uint64_u *)local_e0 = 0;
    v58 = local_e8;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_e8 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v59 = local_f8;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_f8 = 0;
    }
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return;
}
