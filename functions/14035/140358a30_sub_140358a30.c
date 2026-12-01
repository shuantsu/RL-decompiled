/* sub_140358a30 @ 0x140358a30
 * 1785 bytes, 85 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b95c0, unwind sub_1419b95f0, unwind sub_1419b9620, unwind sub_1419b9650
 * calls:
 *   0x140358a83 (indirect)
 *   0x140358ad7 (indirect)
 *   0x140358afa (indirect)
 *   0x140358b2c (indirect)
 *   0x140358b48 (indirect)
 *   0x140358b90 (indirect)
 *   0x140358bd2 sub_140324c10
 *   0x140358bf3 memcpy (import)
 *   0x140358c21 sub_140324c10
 *   0x140358c42 memcpy (import)
 *   0x140358c51 sub_1403c4d50
 *   0x140358c77 sub_140398300
 *   0x140358c8e sub_140324820
 *   0x140358c9c sub_14036bca0
 *   0x140358cba sub_1402ea820
 *   0x140358cd4 sub_140396360
 *   0x140358ceb sub_140324820
 *   0x140358d3f sub_140324c10
 *   0x140358d60 memcpy (import)
 *   0x140358d98 sub_140324c10
 *   0x140358db9 memcpy (import)
 *   0x140358dc8 sub_1403c4d50
 *   0x140358e04 sub_140398300
 *   0x140358e41 sub_140324c10
 *   0x140358e62 memcpy (import)
 *   0x140358e9a sub_140324c10
 *   0x140358ebb memcpy (import)
 *   0x140358eca sub_1403c4d50
 *   0x140358f15 sub_140398300
 *   0x140358f5c sub_140324820
 *   0x140358f83 sub_140324820
 *   0x140358faa sub_140324820
 *   0x140358fcb sub_140324820
 *   0x140358fdf sub_14036bca0
 *   0x140358ffb sub_1402ea820
 *   0x140359016 sub_140396360
 *   0x140359054 sub_140324820
 *   0x14035909e (indirect)
 *   0x1403590d6 (indirect)
 *   0x1403590f7 sub_140374310
 *   0x140359110 sub_1403b19b0
 * structure: 40 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5fea0 u"Attempt to remove a negative number of elements '%s'"
 *   0x141b5ff10 u"Attempt to remove element %i in an %i-element array '%s'"
 *   0x141b5ff90 u"Attempt to remove elements %i through %i in an %i-element ar..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140358a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140358a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_1) == 48, "");

struct s_140358a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140358a30_33 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140358a30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_32) == 208, "");

struct s_140358a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_33) == 492, "");

struct s_140358a30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_34) == 12, "");

struct s_1403b19b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140358a30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_35) == 136, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_140358a30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_36) == 144, "");

struct s_140358a30_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140358a30_37) == 120, "");

// 0x140358a30 sub_140358a30 (1785 bytes)
// likely: that there is no result (heuristic)
void sub_140358a30(uint64_t a1, struct s_140358a30_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v8, *v10, *v12, *v15, *v16, *v32;
    uint64_t v2, v7, v9, v11, v13, v14, v20, v21, v24, v26, v29, v30, v35, v37, v39, v42, v44, v46, v47,
        v48, v60, v62, v64, v66;
    struct s_140358a30_32 *v3;
    struct s_140358a30_34 *v4;
    struct s_1403b19b0_0 *v5;
    int32_t v17, v18, v19, v25, v27, v36, v38, v49, v50, v51, v54, v55, v57, v58, v61, v63;
    uint32_t v22, v23, v28, v31, v33, v34, v40, v41, v43, v45, v52, v59;
    struct s_140358a30_37 *v53, *v56;
    struct s_140358a30_35 *v65;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_3 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0da0;
    if (v3 == NULL || (*(uint32_u *)(v3->f0x50_64 + 488) & 0x200000) == 0) {
        v3 = NULL;
    }
    v4 = *(ptr_u *)&g_1423b0dd0;
    v5 = *(ptr_u *)&g_1423b0dd8;
    local_b8 = (uint64_t)v5;
    shadow_0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_1 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_78 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v12 = *(ptr_u *)&g_1423b0dd8;
    if (v12 != NULL) {
        VCALL(v12, 52)(v12, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v13 = *(uint64_u *)&g_1423b0dd0;
    local_70 = v13;
    v14 = v13 != 0 ? v13 : (uint64_t)&local_78;
    local_68 = v14;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (v4 == NULL) {
        return;
    }
    v17 = shadow_1;
    if (v17 == 0) {
        return;
    }
    if (v17 > -1) {
        v18 = shadow_0;
        if (v18 >= 0) {
            v19 = v4->f0x8_32;
            if (v18 < v19 && v17 + v18 <= v19) {
                v20 = (uint32_t)v17;
                v21 = (uint32_t)v18;
                goto L_b75;
            }
        }
        if (v17 != 1) {
            if (v3 != NULL) {
                if (v3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v3 + 72, &local_a8);
                    v22 = *(uint32_u *)local_a0;
                    v23 = 384;
                } else {
                    local_a8 = 0;
                    *(uint32_u *)local_a0 = 16;
                    *(uint32_u *)&local_a0[4] = 16;
                    v24 = sub_140324c10(0, 32, 8) /* likely */;
                    local_a8 = v24;
                    v25 = *(uint32_u *)local_a0;
                    if (v25 == 0) {
                        v22 = v25;
                        v23 = 384;
                    } else {
                        memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                        v22 = *(uint32_u *)local_a0;
                        v23 = 384;
                    }
                }
            } else {
                local_a8 = (uint64_t)v3;
                *(uint32_u *)local_a0 = 5;
                *(uint32_u *)&local_a0[4] = 5;
                v26 = sub_140324c10(0, 10, 8) /* likely */;
                local_a8 = v26;
                v27 = *(uint32_u *)local_a0;
                if (v27 == 0) {
                    v22 = v27;
                    v23 = 128;
                } else {
                    memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                    v22 = *(uint32_u *)local_a0;
                    v23 = 128;
                }
            }
            shadow_3 = v23 | 4;
            v28 = shadow_0;
            sub_140398300(&local_98, u"Attempt to remove elements %i through %i in an %i-element array '%s'", v28, shadow_1 - 1 + v28, v4->f0x8_32, v22 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
            v29 = local_98;
            v30 = (uint64_t)&local_98;
            v31 = v23 | 0x100c;
            v32 = (void *)&g_141a682c0;
        } else {
            if (v3 != NULL) {
                if (v3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v3 + 72, &local_c8);
                    v33 = *(uint32_u *)local_c0;
                    v34 = 1536;
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v35 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v35;
                    v36 = *(uint32_u *)local_c0;
                    if (v36 == 0) {
                        v33 = v36;
                        v34 = 1536;
                    } else {
                        memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                        v33 = *(uint32_u *)local_c0;
                        v34 = 1536;
                    }
                }
            } else {
                local_c8 = (uint64_t)v3;
                *(uint32_u *)local_c0 = 5;
                *(uint32_u *)&local_c0[4] = 5;
                v37 = sub_140324c10(0, 10, 8) /* likely */;
                local_c8 = v37;
                v38 = *(uint32_u *)local_c0;
                if (v38 == 0) {
                    v33 = v38;
                    v34 = 512;
                } else {
                    memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                    v33 = *(uint32_u *)local_c0;
                    v34 = 512;
                }
            }
            shadow_3 = v34 | 1;
            sub_140398300(&local_88, u"Attempt to remove element %i in an %i-element array '%s'", shadow_0, v4->f0x8_32, v33 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
            v29 = local_88;
            v30 = (uint64_t)&local_88;
            v31 = v34 | 0x803;
            v32 = (void *)&g_141a682c0;
        }
        local_60 = v29;
        *(uint64_u *)v30 = 0;
        v39 = v30 + 8;
        v40 = *(uint32_u *)v39;
        local_58 = v40;
        local_54 = *(uint32_u *)(v30 + 12);
        *(uint64_u *)v39 = 0;
        if (((uint8_t)v31 & 8) != 0) {
            v41 = v31 & 0xfffffff7;
            shadow_3 = v41;
            local_90 = 0;
            v42 = local_98;
            if (v42 == 0) {
                v31 = v41;
            } else {
                sub_140324820(v42) /* likely */;
                local_98 = 0;
                v31 = v41;
            }
        }
        if (((uint8_t)v31 & 4) != 0) {
            v43 = v31 & 0xfffffffb;
            shadow_3 = v43;
            *(uint64_u *)local_a0 = 0;
            v44 = local_a8;
            if (v44 == 0) {
                v31 = v43;
            } else {
                sub_140324820(v44) /* likely */;
                local_a8 = 0;
                v31 = v43;
            }
        }
        if (((uint8_t)v31 & 2) != 0) {
            v45 = v31 & 0xfffffffd;
            shadow_3 = v45;
            local_80 = 0;
            v46 = local_88;
            if (v46 == 0) {
                v31 = v45;
            } else {
                sub_140324820(v46) /* likely */;
                local_88 = 0;
                v31 = v45;
            }
        }
        if (((uint8_t)v31 & 1) != 0) {
            *(uint64_u *)local_c0 = 0;
            v47 = local_c8;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                local_c8 = 0;
            }
        }
        if (local_70 == 0) {
            sub_140396360(a2, v40 != 0 ? v29 : (uint64_t)v32) /* likely */;
        } else {
            v48 = sub_1402ea820(*(uint64_u *)(sub_14036bca0() + 136), v40 != 0 ? v29 : (uint64_t)v32, 0xffffffff);
            *(uint64_u *)local_68 = v48;
        }
        v49 = v4->f0x8_32;
        v50 = shadow_0;
        if (v50 > -1) {
            v21 = (uint32_t)(v50 < v49 ? v50 : v49);
        } else {
            v21 = 0;
        }
        shadow_0 = v21;
        v51 = v4->f0x8_32;
        v20 = shadow_1;
        if ((int32_t)(v21 + v20) > v51) {
            v52 = v51 - (uint32_t)v21;
            shadow_1 = v52;
            v20 = v52;
        }
        if (v29 == 0) {
            a3 = shadow_2;
            v5 = (struct s_1403b19b0_0 *)local_b8;
        } else {
            sub_140324820(v29) /* likely */;
            v20 = shadow_1;
            v21 = shadow_0;
            a3 = shadow_2;
            v5 = (struct s_1403b19b0_0 *)local_b8;
        }
    L_b75:
        if (a3 != 0 && (int32_t)v20 >= 1) {
            v53 = (struct s_140358a30_37 *)v3->f0xc8_64;
            VCALL(v53, 93)(v53, a3, (int32_t)((uint32_t)v21 * v53->f0x74_32) + v4->f0x0_64, 0, 0, 0) /* likely */;
            v21 = shadow_0;
            v20 = shadow_1;
        }
        v54 = (uint32_t)(v21 - 1) + (uint32_t)v20;
        if (v54 >= (int32_t)v21) {
            v55 = v54;
            do {
                v56 = (struct s_140358a30_37 *)v3->f0xc8_64;
                VCALL(v56, 98)(v56, (int32_t)(v55 * v56->f0x74_32) + v4->f0x0_64) /* likely */;
                v57 = v55 - 1;
                v58 = shadow_0;
                v55 = v57;
            } while (v55 >= v58);
            v21 = (uint32_t)v58;
            v20 = shadow_1;
        }
        sub_140374310(v4, v21, v20, *(uint32_u *)(v3->f0xc8_64 + 116));
        if (v5 != NULL) {
            sub_1403b19b0(v5, v3, 0xffffffff);
        }
    } else {
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_b8);
                v3 = NULL;
                v59 = *(uint32_u *)local_b0;
            } else {
                local_b8 = 0;
                *(uint32_u *)local_b0 = 16;
                *(uint32_u *)&local_b0[4] = 16;
                v60 = sub_140324c10(0, 32, 8) /* likely */;
                local_b8 = v60;
                v61 = *(uint32_u *)local_b0;
                if (v61 == 0) {
                    v59 = v61;
                    v3 = NULL;
                } else {
                    memcpy(v60, u"<uninitialized>", (int64_t)v61 << 1) /* likely */;
                    v3 = NULL;
                    v59 = *(uint32_u *)local_b0;
                }
            }
        } else {
            local_b8 = (uint64_t)v3;
            *(uint32_u *)local_b0 = 5;
            *(uint32_u *)&local_b0[4] = 5;
            v62 = sub_140324c10(0, 10, 8) /* likely */;
            local_b8 = v62;
            v63 = *(uint32_u *)local_b0;
            if (v63 == 0) {
                v59 = v63;
            } else {
                memcpy(v62, u"None", (int64_t)v63 << 1) /* likely */;
                v59 = *(uint32_u *)local_b0;
            }
        }
        sub_140398300(&local_c8, u"Attempt to remove a negative number of elements '%s'", v59 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_b0 = 0;
        v64 = local_b8;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
            local_b8 = (uint64_t)v3;
        }
        if (v13 == 0) {
            sub_140396360(a2, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
        } else {
            v65 = (struct s_140358a30_35 *)sub_14036bca0();
            *(uint64_u *)v14 = sub_1402ea820(v65->f0x80_64, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, 0xffffffff);
        }
        *(uint64_u *)local_c0 = 0;
        v66 = local_c8;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
        }
    }
    return;
}
