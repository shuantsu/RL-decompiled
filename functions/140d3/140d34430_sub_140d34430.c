/* sub_140d34430 @ 0x140d34430
 * 1129 bytes, 71 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3447e SteamInternal_ContextInit (import)
 *   0x140d34490 (indirect)
 *   0x140d344c1 SteamInternal_ContextInit (import)
 *   0x140d344d1 (indirect)
 *   0x140d345aa sub_1402d7bd0
 *   0x140d345d3 sub_140324c10
 *   0x140d34642 sub_140d501f0
 *   0x140d346e1 memmove (import)
 *   0x140d347ee (indirect)
 *   0x140d3480b (indirect)
 *   0x140d34824 (indirect)
 *   0x140d3483d (indirect)
 *   0x140d34856 (indirect)
 *   0x140d34862 (indirect)
 *   0x140d34873 __security_check_cookie
 * structure: 38 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142382370 g_142382370 arg
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140d34430(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d34430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34430_0) == 272, "");

struct s_140d34430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34430_32) == 104, "");

struct s_140d34430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34430_33) == 104, "");

struct s_140d34430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34430_34) == 1912, "");

// 0x140d34430 sub_140d34430 (1129 bytes)
// likely: that there is no result (heuristic)
void sub_140d34430(struct s_140d34430_0 *a1)
{
    void *v1, *v2, *v9, *v12, *v22, *v42, *v55;
    int64_t v3, v14, v18, v33, v36, v45;
    uint32_t v4, v11, v13, v17, v19, v37, v40;
    uint64_t v5, v6, v7, v8, v10, v15, v16, v21, v27, v28, v29, v30, v31, v39, v41, v44, v46, v47;
    int32_t v20, v23, v24, v25, v26, v34, v35, v38, v43, v56, v57, v58, v59;
    struct s_140d34430_0 *v32;
    uint128_t v48, v49, v50, v51, v52, v53, v54;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_d8 = 0;
    *(uint128_u *)local_c8 = 0;
    v1 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
    VCALL(v1, 3)(v1, &local_b8) /* likely */;
    v2 = (void *)a1 + 128;
    local_d0 = 4;
    v3 = 0;
    v4 = 0;
    v5 = 4;
    do {
        v6 = v3 << 3;
        v7 = (uint64_t)local_f8 + v6 + 64;
        v8 = *(uint64_u *)v7;
        if (v8 == 0) {
            *(uint64_u *)v7 = 0;
        } else {
            v9 = *(ptr_u *)(SteamInternal_ContextInit(&g_142382370) /* likely */ + 96);
            if ((uint32_t)VCALL(v9, 23)(v9, v8) /* likely */ != -1) {
                *(uint64_u *)v7 = 0;
            }
        }
        v10 = *(uint64_u *)v7;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v12 = v2;
            v13 = 0;
            v14 = 0;
            while (*(uint64_u *)v12 != v10) {
                v14 = v14 + 1;
                if (v14 >= 4) {
                    v11 = 1;
                    goto L_b12;
                }
                v12 = v12 + 8;
                v13 = v13 + 1;
            }
            if (v13 != -1) {
                v11 = 0;
            } else {
                v11 = 1;
            }
        }
    L_b12:
        v15 = (uint64_t)a1 + v6 + 128;
        v16 = *(uint64_u *)v15;
        if (v16 == 0) {
            v17 = 0;
        } else {
            v18 = 0;
            v19 = 0;
            while (*(uint64_u *)(local_f8 + (v18 << 3) + 64) != v16) {
                v18 = v18 + 1;
                if (v18 >= 4) {
                    v17 = 1;
                    goto L_b20;
                }
                v19 = v19 + 1;
            }
            if (v19 != -1) {
                v17 = 0;
            } else {
                v17 = 1;
            }
        }
    L_b20:
        if (v11 != 0) {
            v20 = a1->f0x108_32;
            if (v20 >= 1) {
                v21 = *(uint64_u *)v7;
                v22 = (void *)a1->f0x100_64;
                v23 = 0;
                do {
                    if (*(uint64_u *)v22 == v21) {
                        local_d8 = 1;
                        goto L_b31;
                    }
                    v24 = v23 + 1;
                    v22 = v22 + 8;
                    v23 = v24;
                } while (v23 < v20);
            }
            v25 = a1->f0x10c_32;
            v26 = v20 + 1;
            a1->f0x108_32 = v26;
            if (v26 <= v25) {
                *(uint64_u *)(a1->f0x100_64 + ((int64_t)v20 << 3)) = *(uint64_u *)v7;
                local_d8 = 1;
            } else {
                v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
                a1->f0x10c_32 = v27;
                v28 = a1->f0x100_64;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    a1->f0x100_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                    *(uint64_u *)(a1->f0x100_64 + ((int64_t)v20 << 3)) = *(uint64_u *)v7;
                    local_d8 = 1;
                } else {
                    *(uint64_u *)(a1->f0x100_64 + ((int64_t)v20 << 3)) = *(uint64_u *)v7;
                    local_d8 = 1;
                }
            }
        }
    L_b31:
        if (v17 == 0) {
            v29 = v5;
        } else {
            v30 = *(uint64_u *)v15;
            if (v30 == 0) {
                v31 = 0xffffffff;
            } else {
                v32 = a1;
                v31 = 0;
                v33 = 0;
                while (v32->f0x0_64 != v30) {
                    v33 = v33 + 1;
                    if (v33 >= 4) {
                        v31 = 0xffffffff;
                        break;
                    }
                    v32 = (void *)v32 + 16;
                    v31 = (uint32_t)v31 + 1;
                }
            }
            *(uint32_u *)(local_f8 + (v3 << 2) + 48) = (uint32_t)v31 == -1 ? (uint32_t)v31 : (uint32_t)(v31 + 1);
            sub_140d501f0(a1, v30);
            v34 = a1->f0x108_32;
            if (v34 != 0) {
                v35 = 0;
                v36 = 0;
                v37 = *(uint64_u *)a1->f0x100_64 != *(uint64_u *)v15;
                v38 = 0;
                do {
                    v39 = v35;
                    v36 = v36 + 1;
                    v40 = v35 + 1;
                    if (v36 < v34) {
                        v41 = *(uint64_u *)v15;
                        v42 = (void *)(a1->f0x100_64 + (v36 << 3));
                        while (v37 == (*(uint64_u *)v42 != v41)) {
                            v40 = v40 + 1;
                            v36 = v36 + 1;
                            if (v36 >= v34) break;
                            v42 = v42 + 8;
                        }
                    }
                    v43 = v40 - v35;
                    if (v37 == 0) goto continue_b47;
                    if (v38 != v35) {
                        v44 = a1->f0x100_64;
                        memmove(v44 + ((int64_t)v38 << 3), v44 + (v39 << 3), (int64_t)v43 << 3, v39) /* likely */;
                    }
                    v38 = v38 + v43;
                continue_b47:
                    v35 = v40;
                    v37 = v37 ^ 1;
                } while (v36 < v34);
                v5 = local_d0;
                a1->f0x108_32 = v38;
            }
            v29 = v5;
            v4 = 1;
        }
        v45 = 0;
        do {
            v46 = (uint64_t)&local_b8 + (v45 << 3);
            if (*(uint64_u *)v46 != 0) goto continue_140d34720;
            if (v45 >= v3) break;
            v47 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            *(uint64_u *)v46 = v47;
            break;
        continue_140d34720:
            v45 = v45 + 1;
        } while (v45 < 4);
        v5 = v29 - 1;
        local_d0 = v5;
        v3 = v3 + 1;
    } while (v29 != 1);
    v48 = local_a8;
    *(uint128_u *)v2 = local_b8;
    v49 = local_98;
    *(uint128_u *)((void *)a1 + 144) = v48;
    v50 = local_88;
    *(uint128_u *)((void *)a1 + 160) = v49;
    v51 = local_78;
    *(uint128_u *)((void *)a1 + 176) = v50;
    v52 = local_68;
    *(uint128_u *)((void *)a1 + 192) = v51;
    v53 = local_58;
    *(uint128_u *)((void *)a1 + 208) = v52;
    v54 = local_48;
    *(uint128_u *)((void *)a1 + 224) = v53;
    *(uint128_u *)((void *)a1 + 240) = v54;
    v55 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    if (v55 == NULL) {
        return;
    }
    if (local_d8 != 0) {
        VCALL(v55, 85)(v55, v54) /* likely */;
    }
    if (v4 == 0) {
        return;
    }
    v56 = *(uint32_u *)local_c8;
    if (v56 >= 1) {
        VCALL(v55, 83)(v55, (uint32_t)(v56 - 1), 0) /* likely */;
    }
    v57 = *(uint32_u *)&local_c8[4];
    if (v57 >= 1) {
        VCALL(v55, 83)(v55, (uint32_t)(v57 - 1), 0) /* likely */;
    }
    v58 = *(uint32_u *)&local_c8[8];
    if (v58 >= 1) {
        VCALL(v55, 83)(v55, (uint32_t)(v58 - 1), 0) /* likely */;
    }
    v59 = *(uint32_u *)&local_c8[12];
    if (v59 >= 1) {
        VCALL(v55, 83)(v55, (uint32_t)(v59 - 1), 0) /* likely */;
    }
    VCALL(v55, 86)(v55) /* likely */;
    return;
}
