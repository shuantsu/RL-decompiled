/* sub_140e6e180 @ 0x140e6e180
 * 1174 bytes, 70 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6e1e8 sub_140324c10
 *   0x140e6e206 memcpy (import)
 *   0x140e6e283 sub_1403a6150
 *   0x140e6e2ab sub_1403a6150
 *   0x140e6e2e8 sub_1402d7bd0
 *   0x140e6e30c sub_140324c10
 *   0x140e6e3eb sub_1402d7bd0
 *   0x140e6e410 sub_140324c10
 *   0x140e6e4c3 sub_1402d7bd0
 *   0x140e6e4eb sub_140324c10
 *   0x140e6e552 sub_140324c10
 *   0x140e6e565 memcpy (import)
 *   0x140e6e58b sub_140324c10
 *   0x140e6e5d1 sub_1403016d0
 *   0x140e6e5df sub_140324820
 *   0x140e6e5ed sub_140324820
 *   0x140e6e5fc sub_140324820
 * structure: 35 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: void sub_140e6e180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e48710_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140e6e180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_0) == 228, "");

struct s_140e6e180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_32) == 60, "");

struct s_140e6e180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_33) == 60, "");

struct s_140e6e180_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_34) == 8, "");

struct s_140e6e180_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_35) == 8, "");

struct s_140e6e180_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6e180_36) == 16, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e6e180 sub_140e6e180 (1174 bytes)
// likely: that there is no result (heuristic)
void sub_140e6e180(struct s_140e6e180_0 *a1)
{
    void *v1, *v5, *v6, *v9, *v16, *v17, *v20, *v24, *v26, *v36;
    int32_t v2, v4, v14, v22, v27, v32, v37;
    uint32_t v3, v19, v23, v39;
    struct s_140e6e180_32 *v7;
    uint64_t v8, v12, v15, v21, v25, v28, v29, v30, v31, v33, v34, v35, v38, v40, v41, v42, v43;
    struct s_140e6e180_33 *v10;
    struct s_140e6e180_34 *v11;
    struct s_140e6e180_35 *v13;
    struct s_140e6e180_36 *v18;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    shadow_3 = 0;
    local_78 = 0;
    shadow_1 = 0;
    *(uint64_u *)local_70 = 0;
    if ((void *)&local_78 == &a1->f0xb8_64) {
        v1 = NULL;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a1->f0xc0_32;
        if (v4 < 1) {
            v2 = 0;
            v1 = NULL;
            v3 = 0;
        } else {
            *(uint32_u *)local_70 = 0;
            *(uint32_u *)&local_70[4] = v4;
            v1 = (void *)sub_140324c10(0, (uint32_t)(v4 << 3), 8) /* likely */;
            shadow_3 = (uint64_t)v1;
            local_78 = (uint64_t)v1;
            memcpy(v1, a1->f0xb8_64, (int64_t)(int32_t)a1->f0xc0_32 << 3) /* likely */;
            v2 = a1->f0xc0_32;
            v3 = v4;
        }
        *(uint32_u *)local_70 = v2;
        shadow_1 = v2;
    }
    v5 = (void *)a1->f0xc8_64;
    v6 = v5 + ((int64_t)(int32_t)a1->f0xd0_32 << 3);
    *(ptr_u *)shadow_2 = v6;
    if (v5 != v6) {
        do {
            v7 = *(ptr_u *)v5;
            v8 = (int64_t)v2 << 3;
            v9 = v1 + v8;
            if (v1 != v9) {
                do {
                    v10 = *(ptr_u *)v1;
                    if (v10->f0x38_32 == -1) {
                        v11 = (struct s_140e6e180_34 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
                    } else {
                        v11 = (void *)v10 + 72;
                    }
                    v12 = v11->f0x0_64;
                    if (v7->f0x38_32 == -1) {
                        v13 = (struct s_140e6e180_35 *)sub_1403a6150(local_88, u"<uninitialized>", 1);
                    } else {
                        v13 = (void *)v7 + 72;
                    }
                    if (v12 == v13->f0x0_64) {
                        *(ptr_u *)v1 = v7;
                        v1 = (void *)shadow_3;
                        v2 = shadow_1;
                        goto continue_b23;
                    }
                    v1 = v1 + 8;
                } while (v1 != v9);
                v1 = (void *)shadow_3;
            }
            v14 = shadow_1 + 1;
            shadow_1 = v14;
            *(uint32_u *)local_70 = v14;
            if (v14 > (int32_t)v3) {
                v15 = sub_1402d7bd0((uint32_t)v14, v3, 8);
                v3 = v15;
                *(uint32_u *)&local_70[4] = v15;
                if (v1 != NULL || (int32_t)v15 >= 1) {
                    v1 = (void *)sub_140324c10(v1, (uint32_t)(v15 << 3), 8) /* likely */;
                    shadow_3 = (uint64_t)v1;
                    local_78 = (uint64_t)v1;
                }
            }
            *(ptr_u *)(v1 + v8) = v7;
            v2 = v14;
        continue_b23:
            v5 = v5 + 8;
        } while ((uint64_t)v5 != *(uint64_u *)shadow_2);
        a1 = *(ptr_u *)shadow_0;
    }
    local_a8 = 0;
    local_68 = 0;
    *(uint32_u *)shadow_2 = 0;
    *(uint64_u *)local_60 = 0;
    local_a0 = 0;
    local_58 = 0;
    *(uint32_u *)shadow_0 = 0;
    *(uint64_u *)local_50 = 0;
    *(ptr_u *)local_98 = (void *)a1 + 216;
    v16 = (void *)a1->f0xd8_64;
    v17 = v16 + ((int64_t)(int32_t)a1->f0xe0_32 << 3);
    if (v16 == v17) {
        v18 = (void *)a1 + 216;
        v19 = 0;
        v20 = NULL;
    } else {
        v21 = (uint64_t)v1 + ((int64_t)(int32_t)shadow_1 << 3);
        v22 = *(uint32_u *)shadow_0;
        v23 = 0;
        v24 = NULL;
        do {
            v25 = *(uint64_u *)v16;
            v26 = v1;
            while ((uint64_t)v26 < v21) {
                if (*(uint64_u *)v26 == v25) {
                    if ((uint32_t)(((uint64_t)v26 - (uint64_t)v1) >> 3) != -1) goto continue_b38;
                    break;
                }
                v26 = v26 + 8;
            }
            v27 = v22 + 1;
            *(uint32_u *)local_50 = v27;
            if (v27 > (int32_t)v23) {
                v28 = sub_1402d7bd0((uint32_t)v27, v23, 8);
                v23 = v28;
                *(uint32_u *)&local_50[4] = v28;
                v24 = (void *)local_a0;
                if (v24 != NULL || (int32_t)v28 >= 1) {
                    v24 = (void *)sub_140324c10(v24, (uint32_t)(v28 << 3), 8) /* likely */;
                    local_a0 = (uint64_t)v24;
                    local_58 = (uint64_t)v24;
                }
            }
            *(uint64_u *)(v24 + ((int64_t)v22 << 3)) = v25;
            v1 = (void *)shadow_3;
            v22 = v27;
        continue_b38:
            v16 = v16 + 8;
        } while (v16 != v17);
        *(uint32_u *)shadow_0 = v22;
        v18 = *(ptr_u *)local_98;
        v19 = *(uint32_u *)&local_60[4];
        v20 = (void *)local_a8;
    }
    v29 = (int32_t)shadow_1;
    v30 = v29 << 3;
    *(uint64_u *)local_98 = v30;
    v31 = v30 + (uint64_t)v1;
    if ((uint64_t)v1 != v31) {
        v32 = *(uint32_u *)shadow_2;
        do {
            v33 = *(uint64_u *)v1;
            v34 = v18->f0x0_64;
            v35 = v34 + ((int64_t)(int32_t)v18->f0x8_32 << 3);
            v36 = (void *)v34;
            while ((uint64_t)v36 < v35) {
                if (*(uint64_u *)v36 == v33) {
                    if ((uint32_t)(((uint64_t)v36 - v34) >> 3) != -1) goto continue_b51;
                    break;
                }
                v36 = v36 + 8;
            }
            v37 = v32 + 1;
            *(uint32_u *)local_60 = v37;
            if (v37 > (int32_t)v19) {
                v38 = sub_1402d7bd0((uint32_t)v37, v19, 8);
                *(uint32_u *)&local_60[4] = v38;
                v20 = (void *)local_a8;
                if (v20 != NULL || (int32_t)v38 >= 1) {
                    v20 = (void *)sub_140324c10(v20, (uint32_t)(v38 << 3), 8) /* likely */;
                    local_a8 = (uint64_t)v20;
                    local_68 = (uint64_t)v20;
                    v19 = *(uint32_u *)&local_60[4];
                } else {
                    v19 = v38;
                }
            }
            *(uint64_u *)(v20 + ((int64_t)v32 << 3)) = v33;
            v32 = v37;
        continue_b51:
            v1 = v1 + 8;
        } while ((uint64_t)v1 != v31);
        *(uint32_u *)shadow_2 = v32;
        v29 = shadow_1;
        v30 = *(uint64_u *)local_98;
        v1 = (void *)shadow_3;
    }
    if ((void *)v18 != &local_78) {
        v18->f0x8_32 = 0;
        v39 = v18->f0xc_32;
        if ((int32_t)v29 < 1) {
            if (v39 != 0) {
                v18->f0xc_32 = 0;
                v40 = v18->f0x0_64;
                if (v40 != 0) {
                    v18->f0x0_64 = sub_140324c10(v40, 0, 8) /* likely */;
                }
            }
        } else {
            if (v39 != (uint32_t)v29) {
                v18->f0xc_32 = v29;
                v18->f0x0_64 = sub_140324c10(v18->f0x0_64, (uint32_t)(v29 << 3), 8) /* likely */;
            }
            memcpy(v18->f0x0_64, v1, v30) /* likely */;
            v18->f0x8_32 = v29;
        }
    }
    v41 = local_a0;
    *(uint64_u *)local_88 = v41;
    *(uint32_u *)&local_88[8] = *(uint32_u *)shadow_0;
    v42 = local_a8;
    *(uint64_u *)local_98 = v42;
    *(uint32_u *)&local_98[8] = *(uint32_u *)shadow_2;
    *(uint128_u *)local_88 = *(uint128_u *)local_88;
    *(uint128_u *)local_98 = *(uint128_u *)local_98;
    sub_1403016d0(*(uint64_u *)&g_1423db628, local_98, local_88);
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    v43 = shadow_3;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    return;
}
