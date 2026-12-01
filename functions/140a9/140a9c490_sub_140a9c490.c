/* sub_140a9c490 @ 0x140a9c490
 * 937 bytes, 43 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9c5ca (indirect)
 *   0x140a9c5de (indirect)
 *   0x140a9c61c TryEnterCriticalSection (import)
 *   0x140a9c62d EnterCriticalSection (import)
 *   0x140a9c66f sub_140a96bd0
 *   0x140a9c683 sub_140a96e10
 *   0x140a9c696 LeaveCriticalSection (import)
 *   0x140a9c6b4 (indirect)
 *   0x140a9c6c6 (indirect)
 *   0x140a9c703 (indirect)
 *   0x140a9c716 (indirect)
 *   0x140a9c73d (indirect)
 *   0x140a9c760 sub_140a975c0
 *   0x140a9c7d1 (indirect)
 *   0x140a9c7e6 (indirect)
 *   0x140a9c810 (indirect)
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: i64@rax sub_140a9c490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a9c490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_1) == 252, "");

struct s_140a9c490_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_0) == 176, "");

struct s_140a9c490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_32) == 12, "");

struct s_140a9c490_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[1112];
            uint32_t f0x4d4_32;
            uint32_t f0x4d8_32;
            uint32_t f0x4dc_32;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[32];
            uint8_t f0x504_8;
            uint8_t _pad_0x505[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1236];
            uint64_t f0x4d4_64;
            uint8_t _pad1_0x4dc[40];
            uint32_t f0x504_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_33) == 1288, "");

struct s_140a9c490_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_34) == 16, "");

struct s_140a9c490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_35) == 472, "");

struct s_140a9c490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[280];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_36) == 760, "");

struct s_140a9c490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_37) == 472, "");

struct s_140a9c490_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9c490_38) == 760, "");

// 0x140a9c490 sub_140a9c490 (937 bytes)
// likely: the result (heuristic)
uint64_t sub_140a9c490(struct s_140a9c490_0 *a1, struct s_140a9c490_1 *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v11, v12, v14, v22;
    void *v2, *v6, *v13, *v17, *v20, *v23, *v24, *v27, *v28;
    uint32_t v4, v15, v18, v19, v25, v26, v30, v31;
    struct s_140a9c490_32 *v7;
    struct s_140a9c490_33 *v8;
    struct s_140a9c490_34 *v9;
    int32_t v10, v29, v32;
    uint8_t v16;
    struct s_140a9c490_36 *v21;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = (int64_t)(int32_t)a2->f0xf8_32 * 48 + a1->f0xa8_64;
    v2 = (void *)(v1 + 40);
    if (*(int32_u *)v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(v1 + 32) + v3;
        v6 = (void *)(v5 + 8);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v7->f0x8_32 = v7->f0x8_32 + 1;
        }
        v8 = *(ptr_u *)v5;
        local_58 = (uint64_t)v8;
        v9 = *(ptr_u *)v6;
        *(ptr_u *)local_50 = v9;
        if (v8->f0x60_64 == (uint64_t)a3) {
            v10 = a1->f0xa0_32;
            if (v10 >= 1) {
                v11 = (int64_t)(int32_t)a2->f0xf8_32 * 216;
                v12 = (int64_t)(int32_t)v8->f0x78_32 << 2;
                v13 = (void *)(a1->f0x98_64 + 2528);
                v14 = 0;
                do {
                    v15 = *(uint32_u *)(v12 + *(uint64_u *)(v11 + *(uint64_u *)v13 + 200));
                    if (a4 == 0) {
                        v16 = v15 >> 6;
                    } else if (a4 == 1) {
                        v16 = v15 >> 7;
                    } else if (a4 == 2) {
                        v16 = v15 >> 8;
                    } else if (a4 != 3) {
                        v16 = 0;
                    } else {
                        v16 = v15 >> 9;
                    }
                    if ((v16 & 1) == 0 && ((int8_t)v8->f0x504_8 > -1 || !((v15 >> 8) & 1))) goto continue_140a9c5a4;
                    shadow_1 = (uint64_t)a1 + 336;
                    v17 = (void *)a1 + 344;
                    if ((uint32_t)TryEnterCriticalSection(v17, v13, v14, (uint32_t)v10) /* likely */ == 0) {
                        EnterCriticalSection(v17) /* likely */;
                    }
                    if (((uint8_t)v8->f0x504_32 & 0xc) == 4) {
                        sub_140a96bd0(a1->f0x0_64 + 0x6238, v8->f0x4d4_32, v8->f0x4d8_32, v8->f0x4dc_32 + 10, v8->f0x4e0_32 + 10);
                        sub_140a96e10(a1->f0x0_64 + 0x6228, &local_58);
                        v8->f0x504_32 = v8->f0x504_32 & 0xfffffffa;
                    }
                    LeaveCriticalSection(v17) /* likely */;
                    if (v9 != NULL) {
                        v18 = v9->f0x8_32;
                        v9->f0x8_32 = v18 - 1;
                        if (v18 == 1) {
                            VCALL(v9, 0)(v9) /* likely */;
                            v19 = v9->f0xc_32;
                            v9->f0xc_32 = v19 - 1;
                            if (v19 == 1) {
                                VCALL(v9, 1)(v9) /* likely */;
                            }
                        }
                    }
                    if ((v8->f0x504_8 & 8) != 0) {
                        v8->f0x504_32 = v8->f0x504_32 | 2;
                        return (uint64_t)v8;
                    }
                    if (*(uint32_u *)&g_1424f69b4 == 0) {
                        v20 = *(ptr_u *)&g_1424f43b0;
                        v21 = *(ptr_u *)&g_142506988;
                        VCALL(v20, 153)(v20, v21->f0x2f0_64, v21->f0x1d0_64) /* likely */;
                    } else {
                        v22 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 464);
                        shadow_1 = 0;
                        v23 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v23, 153)(v23, 0, v22) /* likely */;
                        v24 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v24, 155)(v24, 0) /* likely */;
                    }
                    v8->f0x4d4_64 = 0;
                    sub_140a975c0(v8, a1, (uint8_t)a4, 1);
                    v8->f0x504_32 = v8->f0x504_32 | 1;
                    v25 = v8->f0x4d4_32 + 10 + v8->f0x4dc_32;
                    v26 = v8->f0x4d8_32 + 10 + v8->f0x4e0_32;
                    local_58 = 0;
                    *(uint32_u *)local_50 = 0;
                    *(uint32_u *)&local_50[4] = v25;
                    local_48 = v26;
                    local_40 = 0;
                    v27 = *(ptr_u *)&g_1424f43b0;
                    if (*(uint32_u *)&g_1424f69b4 != 0) {
                        VCALL(v27, 63)(v27, *(uint64_u *)(*(uint64_u *)&g_142506988 + 464), 0, &local_58) /* likely */;
                        v28 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v28, 155)(v28, 1) /* likely */;
                        v8->f0x504_32 = v8->f0x504_32 | 2;
                        return (uint64_t)v8;
                    }
                    VCALL(v27, 63)(v27, *(uint64_u *)(*(uint64_u *)&g_142506988 + 752), 0, &local_58) /* likely */;
                    v8->f0x504_32 = v8->f0x504_32 | 2;
                    return (uint64_t)v8;
                continue_140a9c5a4:
                    v29 = (uint32_t)v14 + 1;
                    v13 = v13 + 5248;
                    v14 = (uint32_t)v29;
                } while (v29 < v10);
            }
        }
        if (v9 != NULL) {
            v30 = v9->f0x8_32;
            v9->f0x8_32 = v30 - 1;
            if (v30 == 1) {
                VCALL(v9, 0)(v9) /* likely */;
                v31 = v9->f0xc_32;
                v9->f0xc_32 = v31 - 1;
                if (v31 == 1) {
                    VCALL(v9, 1)(v9) /* likely */;
                }
            }
        }
        v32 = v4 + 1;
        if (v32 >= *(int32_u *)v2) break;
        v3 = v3 + 16;
        a3 = (void *)shadow_2;
        a2 = (struct s_140a9c490_1 *)shadow_1;
        v4 = v32;
    }
    return 0;
}
