/* sub_1403280d0 @ 0x1403280d0
 * 973 bytes, 50 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032813a (indirect)
 *   0x140328165 (indirect)
 *   0x1403281db sub_14038f5c0
 *   0x14032821f sub_1402d7bd0
 *   0x14032824a sub_140324c10
 *   0x1403282bc sub_1402d7bd0
 *   0x1403282dc sub_140324c10
 *   0x14032833b sub_1402d7bd0
 *   0x14032835d sub_140324c10
 *   0x14032838d sub_14030ad50
 *   0x14032839a sub_140303d60
 *   0x1403283b4 sub_14030ad50
 *   0x140328438 memmove (import)
 *   0x140328470 sub_140324820
 *   0x140328480 sub_1417096b8
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b3a80 g_1422b3a80 read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_1403280d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403280d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_0) == 112, "");

struct s_1403280d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_1) == 48, "");

struct s_1403280d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403280d0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_32) == 12, "");

struct s_1403280d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_33) == 20, "");

struct s_1403280d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403280d0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_34) == 16, "");

struct s_1403280d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_35) == 16, "");

struct s_1403280d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_36) == 20, "");

struct s_1403280d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403280d0_37) == 16, "");

// 0x1403280d0 sub_1403280d0 (973 bytes)
// likely: that there is no result (heuristic)
void sub_1403280d0(struct s_1403280d0_0 *a1, struct s_1403280d0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v20, *v36, *v40;
    uint64_t v2, v10, v11, v19, v21, v25, v26, v31, v32, v33, v34, v35, v48;
    struct s_1403280d0_32 *v5;
    struct s_1403280d0_33 *v6;
    struct s_1403280d0_34 *v8;
    uint32_t v9, v37, v43;
    struct s_1403280d0_36 *v12, *v27;
    struct s_1403280d0_35 *v14;
    int32_t v15, v16, v17, v22, v23, v24, v28, v29, v30, v39, v41, v44, v45, v46, v47;
    struct s_1403280d0_37 *v38;
    int64_t v42;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    local_60 = 0;
    local_78 = local_58;
    local_70 = local_50;
    v5 = (struct s_1403280d0_32 *)local_40;
    if (v5 != NULL) {
        v6 = (struct s_1403280d0_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        if (v6 != v7) {
            v8 = NULL;
            do {
                v9 = v6->f0x10_32;
                v10 = v6->f0x8_64;
                v11 = v6->f0x0_64;
                if (v11 == 0 || v10 == 0) goto continue_b26;
                if (v8 != NULL) {
                    v12 = (struct s_1403280d0_36 *)v8->f0x0_64;
                    v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                    for (; v12 != v13; v12 = (uint64_t)v12 + 24) {
                        if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                            v12->f0x10_32 = v9 != 0;
                            v8 = (struct s_1403280d0_34 *)local_60;
                            goto continue_b26;
                        }
                    }
                } else {
                    v14 = (struct s_1403280d0_35 *)sub_14038f5c0(16) /* likely */;
                    shadow_1 = (uint64_t)v14;
                    if (v14 != NULL) {
                        *(uint128_u *)v14 = 0;
                        v14->f0x0_64 = 0;
                        v14->f0x8_64 = 0;
                    }
                    local_60 = (uint64_t)v14;
                    local_68 = local_68 + 1;
                    v15 = *(uint32_u *)&g_1424f2068;
                    v16 = v15 + 1;
                    *(uint32_u *)&g_1424f2068 = v16;
                    v17 = *(uint32_u *)&g_1424f206c;
                    if (v16 <= v17) {
                        v18 = *(ptr_u *)&g_1424f2060;
                        *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_60;
                        v8 = (struct s_1403280d0_34 *)local_60;
                    } else {
                        v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                        *(uint32_u *)&g_1424f206c = v19;
                        v20 = *(ptr_u *)&g_1424f2060;
                        if (v20 != NULL || (int32_t)v19 >= 1) {
                            v21 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                            *(uint64_u *)&g_1424f2060 = v21;
                            *(uint64_u *)(v21 + ((int64_t)v15 << 3)) = local_60;
                            v8 = (struct s_1403280d0_34 *)local_60;
                        } else {
                            *(uint64_u *)(v20 + ((int64_t)v15 << 3)) = local_60;
                            v8 = (struct s_1403280d0_34 *)local_60;
                        }
                    }
                }
                v22 = v8->f0x8_32;
                v23 = v22 + 1;
                v8->f0x8_32 = v23;
                v24 = v8->f0xc_32;
                if (v23 > v24) {
                    v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 24);
                    v8->f0xc_32 = v25;
                    v26 = v8->f0x0_64;
                    if (v26 != 0 || (int32_t)v25 >= 1) {
                        v8->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                    }
                }
                v27 = (struct s_1403280d0_36 *)(v8->f0x0_64 + (int64_t)v22 * 24);
                v27->f0x0_64 = v11;
                v27->f0x8_64 = v10;
                v27->f0x10_32 = v9 != 0;
                v8 = (struct s_1403280d0_34 *)local_60;
            continue_b26:
                v6 = (void *)v6 + 24;
            } while (v6 != v7);
            a1 = (struct s_1403280d0_0 *)shadow_0;
        }
        a3 = (void *)shadow_2;
    }
    shadow_2 = (uint64_t)&local_78;
    v28 = a1->f0x68_32;
    v29 = v28 + 1;
    a1->f0x68_32 = v29;
    v30 = a1->f0x6c_32;
    if (v29 > v30) {
        v31 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 40);
        a1->f0x6c_32 = v31;
        v32 = a1->f0x60_64;
        if (v32 != 0 || (int32_t)v31 >= 1) {
            a1->f0x60_64 = sub_140324c10(v32, (uint32_t)(v31 * 5) << 3, 8) /* likely */;
        }
    }
    v33 = (int64_t)v28 * 40;
    v34 = a1->f0x60_64 + v33;
    *(uint128_u *)v34 = 0;
    *(uint128_u *)(v34 + 16) = 0;
    *(uint64_u *)(v34 + 32) = 0;
    v35 = a1->f0x60_64 + v33;
    v36 = (void *)(v35 + 8);
    sub_14030ad50(v36);
    sub_140303d60(v36, &local_78);
    v37 = *(uint32_u *)&g_1422b3a80;
    *(uint32_u *)v35 = v37;
    *(uint32_u *)&g_1422b3a80 = v37 + 1;
    sub_14030ad50(&local_78);
    *(uint32_u *)a3 = v37;
    v38 = (struct s_1403280d0_37 *)local_40;
    if (v38 == NULL) {
        return;
    }
    v39 = *(uint32_u *)&g_1424f2068;
    if (v39 >= 1) {
        v40 = *(ptr_u *)&g_1424f2060;
        v41 = 0;
        v42 = 0;
        v43 = *(uint64_u *)v40 != (uint64_t)v38;
        v44 = 0;
        v45 = v39;
        do {
            v46 = v41 + 1;
            v42 = v42 + 1;
            while (v42 < v39) {
                if (v43 != (*(uint64_u *)(v40 + (v42 << 3)) != (uint64_t)v38)) break;
                v46 = v46 + 1;
                v42 = v42 + 1;
            }
            v47 = v46 - v41;
            if (v43 == 0) goto continue_b43;
            if (v44 != v41) {
                memmove(v40 + ((int64_t)v44 << 3), v40 + ((int64_t)v41 << 3), (int64_t)v47 << 3) /* likely */;
                v45 = v39;
                v40 = *(ptr_u *)&g_1424f2060;
                v38 = (struct s_1403280d0_37 *)local_40;
            }
            v44 = v44 + v47;
        continue_b43:
            v41 = v46;
            v43 = v43 ^ 1;
        } while (v41 < v45);
        *(uint32_u *)&g_1424f2068 = v44;
    }
    if (v38 != NULL) {
        v38->f0x8_64 = 0;
        v48 = v38->f0x0_64;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            v38->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
