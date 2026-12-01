/* sub_1406e2930 @ 0x1406e2930
 * 714 bytes, 47 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc3a0
 * calls:
 *   0x1406e2986 sub_1406018a0
 *   0x1406e2a0a sub_140324c10
 *   0x1406e2a21 memcpy (import)
 *   0x1406e2a71 sub_1402d7bd0
 *   0x1406e2a8d sub_140324c10
 *   0x1406e2aa6 memset (import)
 *   0x1406e2b61 sub_1406d0e10
 *   0x1406e2b95 sub_1402d7bd0
 *   0x1406e2bb7 sub_140324c10
 *   0x1406e2be1 sub_140324820
 *   0x1406e2bef sub_140324820
 * structure: 27 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406e2930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e2930_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406e2930_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2930_1) == 16, "");

struct s_1406e2930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2930_2) == 12, "");

struct s_1406e2930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406e2930_32 * */
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2930_0) == 796, "");

struct s_1406e2930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e2930_33 * */
    uint8_t _pad_0x58[632];
    uint64_t f0x2d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2930_32) == 728, "");

struct s_1406e2930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e2930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2930_33) == 136, "");

// 0x1406e2930 sub_1406e2930 (714 bytes)
// likely: the result (heuristic)
struct s_1406e2930_1 *sub_1406e2930(struct s_1406e2930_0 *a1, struct s_1406e2930_1 *a2, struct s_1406e2930_2 *a3)
{
    struct s_1406e2930_32 *v1;
    uint64_t v2, v8, v14, v19, v21, v23, v33, v34;
    struct s_1406e2930_33 *v3;
    uint32_t v4, v7;
    void *v5, *v13, *v16, *v18, *v20, *v22, *v25, *v28;
    int32_t v6, v9, v10, v11, v15, v17, v24, v27, v30, v31, v32;
    bool v12;
    uint8_t v26;
    int64_t v29;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = 1;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    shadow_0 = 1;
    v1 = (struct s_1406e2930_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = sub_1406018a0();
    if (v2 != 0) {
        v3 = (struct s_1406e2930_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return a2;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1406e2930_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return a2;
            }
        }
    }
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if ((void *)&local_68 == &a1->f0x310_64) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = a1->f0x318_32;
        *(uint32_u *)local_60 = 0;
        if (v6 < 1) {
            v4 = 0;
            v5 = NULL;
        } else {
            *(uint32_u *)&local_60[4] = v6;
            v5 = (void *)sub_140324c10(0, (uint32_t)v6, 8) /* likely */;
            local_68 = (uint64_t)v5;
            memcpy(v5, a1->f0x310_64, (int64_t)(int32_t)a1->f0x318_32) /* likely */;
            v7 = a1->f0x318_32;
            *(uint32_u *)local_60 = v7;
            v4 = v7;
        }
    }
    if ((int32_t)a3->f0x8_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v8 + a3->f0x0_64);
            if (v10 >= 0 && v10 < (int32_t)v4) {
                *(uint8_t *)(v5 + v10) = 1;
            }
            v11 = v9 + 1;
            v8 = v8 + 4;
            v9 = v11;
        } while (v9 < (int32_t)a3->f0x8_32);
    }
    *(uint32_u *)local_50 = v4;
    v12 = (int32_t)v4 < 1;
    if (v12) {
        v13 = NULL;
    } else {
        v14 = sub_1402d7bd0(v4, 0, 8);
        *(uint32_u *)&local_50[4] = v14;
        if ((int32_t)v14 < 1) {
            v13 = NULL;
        } else {
            v13 = (void *)sub_140324c10(0, (uint32_t)(v14 << 3), 8) /* likely */;
            local_58 = (uint64_t)v13;
        }
    }
    memset(v13, 0, (int64_t)(int32_t)v4 << 3) /* likely */;
    if (!v12) {
        v15 = 0;
        v16 = v13;
        do {
            *(uint32_u *)v16 = v15;
            v17 = v15 + 1;
            v15 = v17;
            v16 = v16 + 8;
        } while (v15 < (int32_t)v4);
        if (!v12) {
            v18 = v5;
            v19 = 0;
            v20 = v13 + 4;
            v21 = v4;
            do {
                if (*(uint8_t *)v18 != 0) goto continue_b32;
                v22 = (void *)v1->f0x2d0_64;
                if (*(int32_u *)(v22 + v19 + 184) < 1) goto continue_b32;
                v23 = 0;
                v24 = 0;
                do {
                    v25 = v22 + v19;
                    v26 = *(uint8_t *)(v23 + *(uint64_u *)(v25 + 176));
                    if (v26 != 255 && *(uint8_t *)(v5 + v26) != 0) {
                        *(float_u *)v20 = *(float_u *)(*(uint64_u *)(v25 + 192) + (v23 << 2)) + *(float_u *)v20;
                    }
                    v27 = v24 + 1;
                    v22 = (void *)v1->f0x2d0_64;
                    v23 = v23 + 1;
                    v24 = v27;
                } while (v24 < *(int32_u *)(v22 + v19 + 184));
            continue_b32:
                v18 = v18 + 1;
                v19 = v19 + 232;
                v20 = v20 + 8;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
    }
    sub_1406d0e10(v13, v4);
    if (!v12) {
        v28 = v13;
        v29 = v4;
        do {
            if (!(*(float_u *)(v28 + 4) > 0.0f)) goto continue_b41;
            v30 = a2->f0x8_32;
            v31 = v30 + 1;
            a2->f0x8_32 = v31;
            v32 = a2->f0xc_32;
            if (v31 > v32) {
                v33 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 4);
                a2->f0xc_32 = v33;
                v34 = a2->f0x0_64;
                if (v34 != 0 || (int32_t)v33 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v33 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)v30 << 2)) = *(uint32_u *)v28;
        continue_b41:
            v28 = v28 + 8;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    shadow_0 = 0;
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    return a2;
}
