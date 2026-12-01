/* sub_140e6a5c0 @ 0x140e6a5c0
 * 1338 bytes, 72 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6a5ff atexit
 *   0x140e6a649 atexit
 *   0x140e6a675 sub_140e30240
 *   0x140e6a6d2 sub_140e301a0
 *   0x140e6a6f8 sub_140779f00
 *   0x140e6a730 sub_140e30240
 *   0x140e6a76a sub_14032ba40
 *   0x140e6a79a sub_14032ba40
 *   0x140e6a7c7 sub_140324c10
 *   0x140e6a85a sub_140e69fd0
 *   0x140e6a898 sub_1403c4d50
 *   0x140e6a8c3 sub_140396550
 *   0x140e6a8dc sub_140324820
 *   0x140e6a910 sub_140e69fd0
 *   0x140e6a947 sub_1403c4d50
 *   0x140e6a976 sub_140396550
 *   0x140e6a98f sub_140324820
 *   0x140e6a9c0 sub_140e69fd0
 *   0x140e6a9ea sub_140e37d30
 *   0x140e6aa7b sub_140e69fd0
 * structure: 41 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e56198 u"Dirty Table %s"
 *   0x141e56210 u"Dirty Row %s.%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142515398 g_142515398 addr|arg|stored
 *   0x1425153a8 g_1425153a8 write 8
 *   0x1425153b0 g_1425153b0 write 8
 *   0x1425153c0 g_1425153c0 read|write 4
 *   0x1425153c8 g_1425153c8 read|write|arg 8
 *   0x1425153d0 g_1425153d0 read|write 4,8
 * interface:
 *   signature: void sub_140e6a5c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5c780_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e6a5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_140e6a5c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_0) == 216, "");

struct s_140e6a5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_32) == 144, "");

struct s_140e6a5c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_33) == 728, "");

struct s_140e6a5c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e6a5c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_35) == 12, "");

struct s_140e6a5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6a5c0_36) == 36, "");

// 0x140e6a5c0 sub_140e6a5c0 (1338 bytes)
// likely: that there is no result (heuristic)
void sub_140e6a5c0(struct s_140e6a5c0_0 *a1)
{
    uint32_t v1, v2, v7, v18, v46;
    struct s_140e6a5c0_32 *v3, *v4, *v27;
    int32_t v5, v6, v9, v16, v17, v20, v23, v24, v25, v26, v28, v34, v52, v55, v56, v60, v63, v64, v65;
    uint64_t v8, v13, v19, v21, v22, v29, v30, v31, v32, v33, v35, v38, v41, v42, v44, v45, v48, v49,
        v51, v57, v61, v62;
    void *v10, *v11, *v12, *v14, *v15, *v39, *v43, *v50, *v54, *v58;
    int64_t v36, v59;
    struct s_140e6a5c0_33 *v37;
    struct s_140e6a5c0_34 *v40;
    struct s_140e6a5c0_35 *v47;
    struct s_140e6a5c0_36 *v53;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1425153c0;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_1425153c0 = v1 | 1;
        *(uint64_u *)&g_1425153a8 = 0;
        *(uint64_u *)&g_1425153b0 = 0;
        atexit(sub_141a49810);
        v2 = *(uint32_u *)&g_1425153c0;
    }
    v3 = (struct s_140e6a5c0_32 *)a1->f0xd0_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x88_32 == 0) {
        return;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_1425153c0 = v2 | 2;
        *(uint64_u *)&g_1425153c8 = 0;
        *(uint64_u *)&g_1425153d0 = 0;
        atexit(sub_141a49700);
    }
    v4 = (struct s_140e6a5c0_32 *)a1->f0xd0_64;
    if ((uint64_t)v4 != 0x142515348) {
        v5 = v4->f0x88_32;
        if (v5 < 1) {
            sub_140e30240(&g_1425153c8, 0);
        } else {
            sub_140e30240(&g_1425153c8, (uint32_t)v5);
            v6 = v4->f0x88_32;
            if (v6 < 1) {
                v7 = v6;
            } else {
                v8 = 0;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)&g_1425153c8;
                    v11 = (void *)v4->f0x80_64;
                    *(uint64_u *)(v10 + v8) = *(uint64_u *)(v11 + v8);
                    v12 = v10 + 8 + v8;
                    *(ptr_u *)shadow_0 = v12;
                    v13 = (uint64_t)v11 + 8 + v8;
                    *(uint64_u *)v12 = 0;
                    v14 = v12 + 8;
                    *(uint64_u *)v14 = 0;
                    if ((uint64_t)v12 == v13) goto continue_b16;
                    v15 = (void *)(v13 + 8);
                    v16 = *(uint32_u *)v15;
                    if (v16 < 1) goto continue_b16;
                    sub_140e301a0(v12, (uint32_t)v16);
                    v17 = *(uint32_u *)v15;
                    if (v17 < 1) {
                        v18 = v17;
                    } else {
                        v19 = 0;
                        v20 = 0;
                        do {
                            v21 = *(uint64_u *)v12 + v19;
                            v22 = *(uint64_u *)v13 + v19;
                            *(uint32_u *)v21 = *(uint32_u *)v22;
                            sub_140779f00(v21 + 8, v22 + 8);
                            v23 = v20 + 1;
                            v24 = *(uint32_u *)v15;
                            v19 = v19 + 24;
                            v20 = v23;
                        } while (v20 < v24);
                        v18 = v24;
                    }
                    *(uint32_u *)v14 = v18;
                continue_b16:
                    v25 = v9 + 1;
                    v26 = v4->f0x88_32;
                    v8 = v8 + 24;
                    v9 = v25;
                } while (v9 < v26);
                v7 = v26;
            }
            *(uint32_u *)&g_1425153d0 = v7;
        }
    }
    v27 = (struct s_140e6a5c0_32 *)a1->f0xd0_64;
    v28 = v27->f0x88_32;
    if ((int32_t)v27->f0x8c_32 < 0) {
        if (v28 >= 1) {
            v29 = 0;
            v30 = (uint32_t)v28;
            do {
                sub_14032ba40(v27->f0x80_64 + 8 + v29);
                v29 = v29 + 24;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        v27->f0x88_32 = 0;
        if (v27->f0x8c_32 != 0) {
            v27->f0x8c_32 = 0;
            v31 = v27->f0x80_64;
            if (v31 != 0) {
                v27->f0x80_64 = sub_140324c10(v31, 0, 8) /* likely */;
            }
        }
    } else {
        if (v28 >= 1) {
            v32 = 0;
            v33 = (uint32_t)v28;
            do {
                sub_14032ba40(v27->f0x80_64 + 8 + v32);
                v32 = v32 + 24;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
        v27->f0x88_32 = 0;
    }
    *(uint64_u *)shadow_0 = 0;
    v34 = a1->f0xc8_32;
    v35 = *(uint64_u *)shadow_0;
    if (v34 >= 1) {
        v36 = 0;
        while (v35 == 0) {
            v37 = *(ptr_u *)(a1->f0xc0_64 + (v36 << 3));
            if (v37 != NULL) {
                v35 = v37->f0x2d0_64;
            }
            v36 = v36 + 1;
            if (v36 >= v34) break;
        }
    }
    *(uint64_u *)shadow_0 = 0;
    *(uint64_u *)shadow_1 = 0;
    sub_140e69fd0(a1, shadow_1, 0xffffffff, shadow_0, 0, &g_142515398);
    *(uint32_u *)shadow_1 = 0;
    if (*(int32_u *)&g_1425153d0 < 1) {
        return;
    }
    local_78 = 0;
    v38 = 0;
    do {
        v39 = (void *)(*(uint64_u *)&g_1425153c8 + v38);
        if (*(uint64_u *)v39 == v35) {
            v40 = (struct s_140e6a5c0_34 *)sub_1403c4d50(v39, &local_70);
            if (v40->f0x8_32 == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = v40->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"Dirty Table %s", v41) /* likely */;
            local_68 = 0;
            v42 = local_70;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                local_70 = 0;
            }
        }
        shadow_2 = 0;
        sub_140e69fd0(a1, v39, 0xffffffff, &shadow_2, 1, &g_142515398);
        *(uint32_u *)shadow_0 = 0;
        v43 = v39 + 16;
        if (*(int32_u *)v43 < 1) goto continue_b70;
        v44 = 0;
        do {
            v45 = *(uint64_u *)(v39 + 8) + v44;
            if (*(uint64_u *)v39 == v35) {
                v46 = *(uint32_u *)v45;
                v47 = (struct s_140e6a5c0_35 *)sub_1403c4d50(v39, &local_60);
                if (v47->f0x8_32 == 0) {
                    v48 = (uint64_t)&g_141a682c0;
                } else {
                    v48 = v47->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"Dirty Row %s.%d", v48, v46) /* likely */;
                local_58 = 0;
                v49 = local_60;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    local_60 = 0;
                }
            }
            shadow_3 = 0;
            sub_140e69fd0(a1, v39, *(uint32_u *)v45, &shadow_3, 2, &g_142515398);
            v50 = (void *)(v45 + 16);
            if (*(int32_u *)v50 < 1) goto continue_b68;
            v51 = 0;
            v52 = 0;
            do {
                v53 = (struct s_140e6a5c0_36 *)sub_140e37d30(a1->f0xd0_64, v39);
                v54 = (void *)(*(uint64_u *)(v45 + 8) + v51);
                v55 = v53->f0x10_32;
                if (v55 < 1) {
                    v56 = 0xffffffff;
                } else {
                    v57 = *(uint64_u *)v54;
                    v58 = (void *)(v53->f0x8_64 + 4);
                    v56 = 0;
                    v59 = 0;
                    while (*(uint64_u *)v58 != v57) {
                        v59 = v59 + 1;
                        if (v59 >= v55) {
                            v56 = 0xffffffff;
                            break;
                        }
                        v58 = v58 + 12;
                        v56 = v56 + 1;
                    }
                }
                v60 = *(uint32_u *)v45;
                if (v60 >= 0 && v60 < (int32_t)v53->f0x20_32) {
                    if (v56 >= 0) {
                        v61 = v53->f0x18_64 + (int64_t)v60 * 24;
                        if (v56 < *(int32_u *)(v61 + 8)) {
                            v62 = *(uint64_u *)v61 + (int64_t)v56 * 40;
                            goto continue_b66;
                        }
                    }
                }
                v62 = (uint64_t)&g_142515398;
            continue_b66:
                sub_140e69fd0(a1, v39, (uint32_t)v60, v54, 3, v62);
                v63 = v52 + 1;
                v51 = v51 + 8;
                v52 = v63;
            } while (v52 < *(int32_u *)v50);
        continue_b68:
            v64 = *(uint32_u *)shadow_0 + 1;
            *(uint32_u *)shadow_0 = v64;
            v44 = v44 + 24;
        } while (v64 < *(int32_u *)v43);
    continue_b70:
        v65 = *(uint32_u *)shadow_1 + 1;
        *(uint32_u *)shadow_1 = v65;
        v38 = local_78 + 24;
        local_78 = v38;
    } while (v65 < *(int32_u *)&g_1425153d0);
    return;
}
