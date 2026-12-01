/* sub_140c2b2b0 @ 0x140c2b2b0
 * 902 bytes, 59 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2b2f6 sub_1402ea0c0
 *   0x140c2b30e sub_1402d9420
 *   0x140c2b375 _wcsicmp (import)
 *   0x140c2b3a9 sub_1402d7bd0
 *   0x140c2b3ca sub_140324c10
 *   0x140c2b40d sub_140324c10
 *   0x140c2b42a memcpy (import)
 *   0x140c2b475 _wcsicmp (import)
 *   0x140c2b4c6 sub_140324c10
 *   0x140c2b50d sub_1402d7bd0
 *   0x140c2b52e sub_140324c10
 *   0x140c2b56b sub_140324c10
 *   0x140c2b589 memcpy (import)
 *   0x140c2b5f0 sub_140324820
 *   0x140c2b60a sub_140324820
 *   0x140c2b617 __security_check_cookie
 * structure: 32 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c2b2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140c2b2b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b2b0_2) == 16, "");

struct s_140c2b2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b2b0_1) == 12, "");

struct s_140c2b2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b2b0_0) == 76, "");

// 0x140c2b2b0 sub_140c2b2b0 (902 bytes)
// likely: that there is no result (heuristic)
void sub_140c2b2b0(struct s_140c2b2b0_0 *a1, struct s_140c2b2b0_1 *a2, struct s_140c2b2b0_2 *a3, uint32_t a4)
{
    int32_t v1, v4, v10, v11, v12, v13, v17, v20, v25, v28, v29, v32, v33, v36, v39, v42;
    uint64_t v2, v6, v8, v9, v14, v15, v16, v19, v21, v23, v24, v27, v30, v34, v35, v38, v44, v45;
    uint32_t v3, v5, v7, v22, v26;
    void *v18, *v37, *v43;
    int64_t v31;
    uint128_t v40, v41;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    local_48 = (uint64_t)a3;
    sub_1402ea0c0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = a1->f0x40_64;
        v3 = *(uint32_u *)(((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2) + (((int32_t)sub_1402d9420(a2) & ((int64_t)v1 - 1)) << 2));
        if (v3 == -1) {
            v4 = v3;
            v5 = v3;
        } else {
            v4 = v3;
            for (;;) {
                v6 = a1->f0x0_64 + (int64_t)v4 * 40;
                v7 = *(uint32_u *)(v6 + 32);
                if (a2->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                if (*(uint32_u *)(v6 + 8) == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = *(uint64_u *)v6;
                }
                if ((uint32_t)_wcsicmp(v9, v8) /* likely */ == 0) {
                    v5 = v7;
                    break;
                }
                if (v7 == -1) {
                    v4 = v7;
                    v5 = v7;
                    break;
                }
                v4 = v7;
            }
        }
        while (v4 != -1) {
            v10 = a3->f0x8_32;
            v11 = v10 + 1;
            a3->f0x8_32 = v11;
            v12 = a3->f0xc_32;
            if (v11 > v12) {
                v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 16);
                a3->f0xc_32 = v13;
                v14 = a3->f0x0_64;
                if (v14 != 0 || v13 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
                }
            }
            v15 = ((int64_t)v10 << 4) + a3->f0x0_64;
            local_40 = v15;
            if (v15 != 0) {
                v16 = a1->f0x0_64 + (int64_t)v4 * 40;
                v17 = *(uint32_u *)(v16 + 24);
                *(uint64_u *)v15 = 0;
                v18 = (void *)(v15 + 8);
                *(uint32_u *)v18 = v17;
                *(uint32_u *)(v15 + 12) = v17;
                if (v17 < 1) {
                    v19 = 0;
                } else {
                    v19 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                    *(uint64_u *)v15 = v19;
                }
                v20 = *(uint32_u *)v18;
                if (v20 != 0) {
                    memcpy(v19, *(uint64_u *)(v16 + 16), (int64_t)v20 << 1) /* likely */;
                }
            }
            v4 = v5;
            if (v5 == -1) continue;
            for (;;) {
                v21 = a1->f0x0_64 + (int64_t)v4 * 40;
                v22 = *(uint32_u *)(v21 + 32);
                if (a2->f0x8_32 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = a2->f0x0_64;
                }
                if (*(uint32_u *)(v21 + 8) == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = *(uint64_u *)v21;
                }
                if ((uint32_t)_wcsicmp(v24, v23) /* likely */ == 0) {
                    v5 = v22;
                    break;
                }
                if (v22 == -1) {
                    v4 = v22;
                    v5 = v22;
                    break;
                }
                v4 = v22;
            }
        }
    }
    if (a4 == 0) {
        return;
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    v25 = a3->f0x8_32;
    if (v25 == 0) {
        v26 = 0;
        v27 = 0;
    } else {
        *(uint32_u *)&local_58[12] = v25;
        if (v25 < 1) {
            v26 = v25;
            v27 = 0;
        } else {
            v27 = sub_140324c10(0, (uint32_t)(v25 << 4), 8) /* likely */;
            *(uint64_u *)local_58 = v27;
            v26 = v25;
        }
    }
    v28 = a3->f0x8_32 - 1;
    if (v28 >= 0) {
        v29 = 0;
        v30 = (int64_t)v28 << 4;
        v31 = v28;
        do {
            v32 = v29 + 1;
            *(uint32_u *)&local_58[8] = v32;
            if (v32 > (int32_t)v26) {
                v33 = (uint32_t)sub_1402d7bd0((uint32_t)v32, v26, 16);
                *(uint32_u *)&local_58[12] = v33;
                if (v27 != 0 || v33 >= 1) {
                    v27 = sub_140324c10(v27, (uint32_t)(v33 << 4), 8) /* likely */;
                    *(uint64_u *)local_58 = v27;
                    v26 = v33;
                } else {
                    v26 = v33;
                }
            }
            v34 = ((int64_t)v29 << 4) + v27;
            local_40 = v34;
            if (v34 == 0) goto continue_b49;
            v35 = a3->f0x0_64 + v30;
            v36 = *(uint32_u *)(v35 + 8);
            *(uint64_u *)v34 = 0;
            v37 = (void *)(v34 + 8);
            *(uint32_u *)v37 = v36;
            *(uint32_u *)(v34 + 12) = v36;
            if (v36 < 1) {
                v38 = 0;
            } else {
                v38 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                *(uint64_u *)v34 = v38;
            }
            v39 = *(uint32_u *)v37;
            if (v39 != 0) {
                memcpy(v38, *(uint64_u *)v35, (int64_t)v39 << 1) /* likely */;
            }
            a3 = (struct s_140c2b2b0_2 *)local_48;
        continue_b49:
            v31 = v31 - 1;
            v29 = v32;
            v30 = v30 - 16;
        } while (v31 > -1);
    }
    v40 = *(uint128_u *)local_58;
    local_68 = v40;
    v41 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v40;
    v42 = v_shuffle8x16(v41, v41, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v42 >= 1) {
        v43 = (void *)(uint64_t)v41;
        v44 = v42;
        do {
            *(uint64_u *)(v43 + 8) = 0;
            v45 = *(uint64_u *)v43;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
                *(uint64_u *)v43 = 0;
            }
            v43 = v43 + 16;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    if ((uint64_t)v41 != 0) {
        sub_140324820((uint64_t)v41) /* likely */;
    }
    return;
}
