/* sub_14073d5a0 @ 0x14073d5a0
 * 1658 bytes, 100 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073d5ee sub_140324c10
 *   0x14073d62c sub_140324c10
 *   0x14073d66b sub_140324c10
 *   0x14073d6a4 sub_1402d7bd0
 *   0x14073d6cc sub_140324c10
 *   0x14073d70c sub_1402d7bd0
 *   0x14073d72f sub_140324c10
 *   0x14073d7ca sub_1402d7bd0
 *   0x14073d7ed sub_140324c10
 *   0x14073d89a sub_1402d7bd0
 *   0x14073d8bd sub_140324c10
 *   0x14073d95b sub_1402d7bd0
 *   0x14073d97e sub_140324c10
 *   0x14073d9af sub_1402d7bd0
 *   0x14073d9d1 sub_140324c10
 *   0x14073da43 sub_140324c10
 *   0x14073da93 memmove (import)
 *   0x14073daa9 sub_1402d7bd0
 *   0x14073dad0 sub_140324c10
 *   0x14073dae8 sub_14072c3c0
 *   0x14073db57 (indirect)
 *   0x14073db83 sub_140324c10
 *   0x14073dba8 sub_140727a00
 *   0x14073dbeb sub_140324820
 *   0x14073dbfc sub_140324820
 * structure: 49 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_14073d5a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073d5a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64; /* struct s_14073d5a0_32 * */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[376];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[464];
            uint64_t f0x3c8_64;
            uint32_t f0x3d0_32;
            uint32_t f0x3d4_32;
            uint64_t f0x3d8_64;
            uint32_t f0x3e0_32;
            uint32_t f0x3e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[496];
            uint64_t f0x1f0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d5a0_0) == 1000, "");

struct s_14073d5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d5a0_32) == 16, "");

struct s_14073d5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d5a0_33) == 253, "");

struct s_14073d5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d5a0_34) == 253, "");

struct s_14073d5a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d5a0_35) == 249, "");

struct s_14072c3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14073d5a0 sub_14073d5a0 (1658 bytes)
// likely: that there is no result (heuristic)
void sub_14073d5a0(struct s_14073d5a0_0 *a1)
{
    int32_t v1, v3, v5, v7, v14, v16, v19, v22, v24, v25, v27, v30, v32, v33, v36, v38, v40, v41, v42,
        v45, v49, v54;
    uint64_t v2, v4, v11, v13, v18, v23, v26, v31, v34, v35, v39, v44, v46, v52, v53, v56, v58, v59, v60;
    void *v6, *v9, *v17, *v43, *v47, *v55, *v57;
    uint32_t v8, v50, v51;
    struct s_14073d5a0_32 *v10, *v12;
    int64_t v15;
    struct s_14073d5a0_33 *v20;
    bool v21, v29;
    struct s_14073d5a0_34 *v28;
    struct s_14073d5a0_35 *v37;
    struct s_14072c3c0_0 *v48;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x3d4_32;
    a1->f0x3d0_32 = 0;
    if (v1 <= -1) {
        a1->f0x3d4_32 = 0;
        v2 = a1->f0x3c8_64;
        if (v2 != 0) {
            a1->f0x3c8_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x3e4_32;
    a1->f0x3e0_32 = 0;
    if (v3 <= -1) {
        a1->f0x3e4_32 = 0;
        v4 = a1->f0x3d8_64;
        if (v4 != 0) {
            a1->f0x3d8_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    v5 = a1->f0x68_32;
    if (v5 < 1) {
        v6 = NULL;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
    } else {
        local_3c = v5;
        v6 = (void *)sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
        local_48 = (uint64_t)v6;
        v7 = v5;
        v8 = v5;
        v9 = v6;
    }
    shadow_2 = (uint64_t)&a1->f0x60_64;
    v10 = (struct s_14073d5a0_32 *)a1->f0x60_64;
    local_40 = 1;
    if (v7 <= 0) {
        v11 = sub_1402d7bd0(1, v8, 8);
        v7 = v11;
        local_3c = v11;
        if (v6 != NULL || (int32_t)v11 >= 1) {
            v9 = (void *)sub_140324c10(v6, (uint32_t)(v11 << 3), 8) /* likely */;
            local_48 = (uint64_t)v9;
            v6 = v9;
        } else {
            v6 = NULL;
        }
        v8 = v7;
    }
    *(uint64_u *)v9 = v10->f0x0_64;
    v12 = (struct s_14073d5a0_32 *)a1->f0x60_64;
    shadow_1 = 2;
    local_40 = 2;
    if (v7 <= 1) {
        v13 = sub_1402d7bd0(2, v8, 8);
        local_3c = v13;
        if (v6 != NULL || (int32_t)v13 >= 1) {
            v9 = (void *)sub_140324c10(v6, (uint32_t)(v13 << 3), 8) /* likely */;
            local_48 = (uint64_t)v9;
        }
        v8 = v13;
    }
    *(uint64_u *)(v9 + 8) = v12->f0x8_64;
    v14 = a1->f0x68_32;
    if (v14 < 3) {
        v15 = 2;
        v16 = v14;
        v17 = (void *)a1 + 96;
    } else {
        v17 = (void *)a1 + 96;
        v18 = 16;
        v15 = 2;
        v19 = 2;
        do {
            v20 = *(ptr_u *)(v18 + *(uint64_u *)v17);
            if (v20 == NULL || ((uint8_t)v20->f0xf8_32 & 0x11) != 1) goto continue_b32;
            if ((v20->f0xfc_8 & 0x10) != 0) {
                v21 = v20->f0xcb_8 == 0;
            } else {
                v21 = v20->f0xca_8 == 0;
            }
            if (!v21) goto continue_b32;
            v22 = (uint32_t)v15 + 1;
            local_40 = v22;
            if (v22 > (int32_t)v8) {
                v23 = sub_1402d7bd0((uint32_t)v22, v8, 8);
                local_3c = v23;
                if (v9 != NULL || (int32_t)v23 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v23 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v9;
                }
                v17 = (void *)shadow_2;
                v8 = v23;
            }
            *(ptr_u *)(v9 + ((int64_t)(int32_t)v15 << 3)) = v20;
            v15 = (uint32_t)v22;
        continue_b32:
            v24 = v19 + 1;
            a1 = (struct s_14073d5a0_0 *)shadow_0;
            v25 = a1->f0x68_32;
            v18 = v18 + 8;
            v19 = v24;
        } while (v19 < v25);
        v16 = v25;
    }
    a1->f0x1f0_32 = v15;
    if (v16 >= 3) {
        v26 = 16;
        v27 = 2;
        do {
            v28 = *(ptr_u *)(v26 + *(uint64_u *)v17);
            if (v28 == NULL || ((uint8_t)v28->f0xf8_32 & 0x11) != 1) goto continue_b48;
            if ((v28->f0xfc_8 & 0x10) != 0) {
                v29 = v28->f0xcb_8 == 0;
            } else {
                v29 = v28->f0xca_8 == 0;
            }
            if (v29) goto continue_b48;
            v30 = (uint32_t)v15 + 1;
            local_40 = v30;
            if (v30 > (int32_t)v8) {
                v31 = sub_1402d7bd0((uint32_t)v30, v8, 8);
                local_3c = v31;
                if (v9 != NULL || (int32_t)v31 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v31 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v9;
                }
                v17 = (void *)shadow_2;
                v8 = v31;
            }
            *(ptr_u *)(v9 + ((int64_t)(int32_t)v15 << 3)) = v28;
            v15 = (uint32_t)v30;
        continue_b48:
            v32 = v27 + 1;
            a1 = (struct s_14073d5a0_0 *)shadow_0;
            v33 = a1->f0x68_32;
            v26 = v26 + 8;
            v27 = v32;
        } while (v27 < v33);
        v16 = v33;
    }
    a1->f0x1f4_32 = v15;
    local_58 = 0;
    *(uint32_u *)local_50 = 0;
    *(uint32_u *)&local_50[4] = 0;
    if (v16 < 3) {
        v34 = 0;
    } else {
        v35 = 16;
        v36 = 2;
        v34 = 0;
        do {
            v37 = *(ptr_u *)(*(uint64_u *)v17 + v35);
            if (v37 == NULL) goto continue_b66;
            if ((v37->f0xf8_8 & 0x11) != 0) goto continue_b66;
            v38 = (uint32_t)v15 + 1;
            local_40 = v38;
            if (v38 > (int32_t)v8) {
                v39 = sub_1402d7bd0((uint32_t)v38, v8, 8);
                v8 = v39;
                local_3c = v39;
                if (v9 != NULL || (int32_t)v39 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v39 << 3), 8) /* likely */;
                    local_48 = (uint64_t)v9;
                }
            }
            *(ptr_u *)(v9 + ((int64_t)(int32_t)v15 << 3)) = v37;
            if ((v37->f0xf8_8 & 0x81) == 0) {
                v40 = *(uint32_u *)local_50;
                v41 = v40 + 1;
                *(uint32_u *)local_50 = v41;
                v42 = *(uint32_u *)&local_50[4];
                if (v41 <= v42) {
                    v43 = (void *)local_58;
                } else {
                    v44 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
                    *(uint32_u *)&local_50[4] = v44;
                    v43 = (void *)local_58;
                    if (v43 != NULL || (int32_t)v44 >= 1) {
                        v43 = (void *)sub_140324c10(v43, (uint32_t)(v44 << 3), 8) /* likely */;
                        local_58 = (uint64_t)v43;
                    }
                }
                *(ptr_u *)(v43 + ((int64_t)v40 << 3)) = v37;
            }
            v36 = shadow_1;
            v15 = (uint32_t)v38;
            v34 = *(uint32_u *)local_50;
        continue_b66:
            v45 = v36 + 1;
            shadow_1 = v45;
            v17 = (void *)a1 + 96;
            v35 = v35 + 8;
            v36 = v45;
        } while (v36 < (int32_t)a1->f0x68_32);
    }
    if ((int32_t)v34 > (int32_t)a1->f0x3d4_32) {
        a1->f0x3d4_32 = v34;
        v46 = a1->f0x3c8_64;
        if (v46 == 0 && (int32_t)v34 < 1) goto L_b81;
        a1->f0x3c8_64 = sub_140324c10(v46, (uint32_t)(v34 << 3), 8) /* likely */;
        v34 = *(uint32_u *)local_50;
    }
    if ((int32_t)v34 >= 1) {
        do {
            v47 = (void *)local_58;
            v48 = *(ptr_u *)(v47 + ((int64_t)(int32_t)v34 << 3) - 8);
            v49 = v34 - 1;
            v50 = (uint32_t)v34 - v49;
            if (v50 != 1) {
                memmove(v47 + ((int64_t)v49 << 3), v47 + ((int64_t)(v49 + 1) << 3), (int64_t)(int32_t)(v50 - 1) << 3, v47) /* likely */;
                v34 = *(uint32_u *)local_50;
            }
            v51 = (uint32_t)v34 - 1;
            *(uint32_u *)local_50 = v51;
            v52 = sub_1402d7bd0(v51, *(uint32_u *)&local_50[4], 8);
            if ((uint32_t)v52 == *(uint32_u *)&local_50[4]) goto continue_b80;
            *(uint32_u *)&local_50[4] = v52;
            v53 = local_58;
            if (v53 != 0 || (int32_t)v52 >= 1) {
                local_58 = sub_140324c10(v53, (uint32_t)(v52 << 3), 8) /* likely */;
            }
        continue_b80:
            sub_14072c3c0(v48, &local_58, (void *)a1 + 968);
            v54 = *(uint32_u *)local_50;
            v34 = (uint32_t)v54;
        } while (v54 > 0);
    }
L_b81:
    if ((void *)&a1->f0x60_64 != &local_48) {
        v55 = *(ptr_u *)&g_1423b0d88;
        if (v55 != NULL) {
            VCALL(v55, 2)(v55, a1->f0x70_64, (void *)a1 + 96, 0, a1->f0x68_32, 0xffffffff, 8, sub_14073af40, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
        }
        a1->f0x68_32 = 0;
        if (a1->f0x6c_32 != (uint32_t)v15) {
            a1->f0x6c_32 = v15;
            v56 = a1->f0x60_64;
            if (v56 == 0 && (int32_t)v15 < 1) goto L_b93;
            a1->f0x60_64 = sub_140324c10(v56, (uint32_t)(v15 << 3), 8) /* likely */;
        }
        if ((int32_t)v15 >= 1) {
            v57 = v9;
            v58 = (uint32_t)v15;
            do {
                v59 = sub_140727a00(8, (void *)a1 + 96);
                if (v59 != 0) {
                    *(uint64_u *)v59 = *(uint64_u *)v57;
                }
                v57 = v57 + 8;
                v58 = v58 - 1;
            } while (v58 != 0);
        }
    }
L_b93:
    if (*(uint32_u *)&g_1423c1728 == 0) {
        a1->f0x1f0_64 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v60 = local_58;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
        local_58 = 0;
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
