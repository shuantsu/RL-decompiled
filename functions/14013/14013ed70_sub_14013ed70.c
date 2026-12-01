/* sub_14013ed70 @ 0x14013ed70
 * 1119 bytes, 43 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013f1e0, unwind sub_14013f2f0, unwind sub_14013f320, unwind sub_14013f350, unwind sub_14013f460, unwind sub_14013f610
 * calls:
 *   0x14013eddb class_142006fb0::class_142006fb0
 *   0x14013ee05 sub_140138490
 *   0x14013ee1e sub_1401430c0
 *   0x14013ee2a sub_1401430c0
 *   0x14013ee5b (indirect)
 *   0x14013ee67 sub_1401430c0
 *   0x14013ee79 (indirect)
 *   0x14013ee89 sub_1401430c0
 *   0x14013ee9a (indirect)
 *   0x14013eead (indirect)
 *   0x14013eebd (indirect)
 *   0x14013ef7a free (import)
 *   0x14013efbf sub_14013ebe0
 *   0x14013effe (indirect)
 *   0x14013f0e6 free (import)
 * structure: 28 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006fb0 g_142006fb0 stored
 *   0x14251f088 g_14251f088 arg
 * interface:
 *   signature: i64@rax sub_14013ed70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14013ebe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14013ed70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ed70_1) == 16, "");

struct s_14013ed70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ed70_0) == 148, "");

struct s_1401430c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013ed70 sub_14013ed70 (1119 bytes)
// likely: the result (heuristic)
uint64_t sub_14013ed70(struct s_14013ed70_0 *a1, struct s_14013ed70_1 *a2, struct s_1401382e0_1 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v27, v28, v29, v31, v32;
    uint32_t v2;
    struct s_1401430c0_1 *v3;
    void *v12, *v14, *v23, *v26, *v30;
    uint64_t local_158;
    uint8_t local_148[17];
    uint8_t local_137;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[17];
    uint8_t local_e7;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;

    local_60 = 0xfffffffffffffffe;
    if ((a1->f0x90_8 & 1) != 0) {
        sub_14013ebe0(a1, a2, a3);
    } else {
        a2->f0x8_64 = 0x1fffffffffffffff;
        local_68 = (uint64_t)a2;
        *(uint128_u *)((void *)a2 + 16) = 0;
        local_a0 = 0x1fffffffffffffff;
        *(uint128_u *)local_98 = 0;
        class_142006fb0__ctor((struct class_142006fb0 *)&local_158);
        for (;;) {
            v1 = a1->f0x90_32;
            local_80 = 0x1fffffffffffffff;
            *(uint128_u *)local_78 = 0;
            sub_140138490(local_88, &local_158, v1);
            sub_1401430c0(local_68, &g_14251f088);
            sub_1401430c0(local_a8, local_88);
            v2 = 1;
            for (;;) {
                if (v2 > a1->f0x90_32 - 1) break;
                sub_1401430c0(local_a8, VCALL(a1, 17)(a1, local_a8) /* likely */);
                v3 = (struct s_1401430c0_1 *)VCALL(a1, 17)(a1, local_68) /* likely */;
                sub_1401430c0(local_68, v3);
                v4 = VCALL(a1, 15)(a1, local_a8, a3) /* likely */;
                VCALL(a1, 8)(a1, local_68, v4) /* likely */;
                VCALL(a1, 8)(a1, local_a8, local_88) /* likely */;
                v2 = v2 + 1;
            }
            v5 = local_80;
            v6 = *(uint64_u *)local_78;
            v7 = v5 < v6 ? v5 : v6;
            v8 = *(uint64_u *)&local_78[8];
            if (v7 == 0) {
                v9 = __clobbered_rdx;
            } else {
                v9 = v8 + (v7 << 3);
                v6 = v7 - 1;
                v10 = v7 & 7;
                while (v10 != 0) {
                    v7 = v7 - 1;
                    v9 = v9 - 8;
                    *(uint64_u *)v9 = 0;
                    v10 = v10 - 1;
                }
                if (v6 >= 7) {
                    do {
                        *(uint64_u *)(v9 - 8) = 0;
                        *(uint64_u *)(v9 - 16) = 0;
                        *(uint64_u *)(v9 - 24) = 0;
                        *(uint64_u *)(v9 - 32) = 0;
                        *(uint64_u *)(v9 - 40) = 0;
                        *(uint64_u *)(v9 - 48) = 0;
                        *(uint64_u *)(v9 - 56) = 0;
                        v9 = v9 - 64;
                        *(uint64_u *)v9 = 0;
                        v7 = v7 - 8;
                    } while (v7 != 0);
                }
            }
            free(v8, v9, v6) /* likely */;
            v11 = *(uint64_u *)local_98;
            if (v11 == 0) continue;
            v12 = *(ptr_u *)&local_98[8];
            v13 = 0;
            do {
                if (*(uint64_u *)(v12 + (v13 << 3)) == 0) goto continue_14013efa7;
                local_158 = (uint64_t)&g_142006fb0;
                v14 = (void *)local_b8;
                if (v14 != NULL) {
                    VCALL(v14, 0)(v14, 1) /* likely */;
                }
                v15 = local_d8;
                v16 = local_d0;
                v17 = v15 < v16 ? v15 : v16;
                a2 = (struct s_14013ed70_1 *)local_68;
                if ((uint64_t)local_108 == local_c8) {
                    local_e7 = 0;
                    if (v17 != 0) {
                        v18 = v17 + (uint64_t)local_f8 - 16;
                        v19 = v17 & 7;
                        v20 = v17;
                        while (v19 != 0) {
                            v20 = v20 - 1;
                            v18 = v18 - 1;
                            *(uint8_t *)v18 = 0;
                            v19 = v19 - 1;
                        }
                        if (v17 - 1 >= 7) {
                            do {
                                *(uint8_t *)(v18 - 1) = 0;
                                *(uint8_t *)(v18 - 2) = 0;
                                *(uint8_t *)(v18 - 3) = 0;
                                *(uint8_t *)(v18 - 4) = 0;
                                *(uint8_t *)(v18 - 5) = 0;
                                *(uint8_t *)(v18 - 6) = 0;
                                *(uint8_t *)(v18 - 7) = 0;
                                v18 = v18 - 8;
                                *(uint8_t *)v18 = 0;
                                v20 = v20 - 8;
                            } while (v20 != 0);
                        }
                    }
                }
                v21 = local_128;
                v22 = local_120;
                v23 = (void *)(v21 < v22 ? v21 : v22);
                if ((uint64_t)local_148 == local_118) {
                    local_137 = 0;
                    if (v23 != NULL) {
                        v24 = (uint64_t)v23 + (uint64_t)local_f8 - 80;
                        v25 = (uint64_t)v23 & 7;
                        v26 = v23;
                        while (v25 != 0) {
                            v26 = v26 - 1;
                            v24 = v24 - 1;
                            *(uint8_t *)v24 = 0;
                            v25 = v25 - 1;
                        }
                        if ((uint64_t)v23 - 1 < 7) {
                            v23 = v26;
                        } else {
                            for (;;) {
                                *(uint8_t *)(v24 - 1) = 0;
                                *(uint8_t *)(v24 - 2) = 0;
                                *(uint8_t *)(v24 - 3) = 0;
                                *(uint8_t *)(v24 - 4) = 0;
                                *(uint8_t *)(v24 - 5) = 0;
                                *(uint8_t *)(v24 - 6) = 0;
                                *(uint8_t *)(v24 - 7) = 0;
                                v24 = v24 - 8;
                                *(uint8_t *)v24 = 0;
                                v23 = v26 - 8;
                                if ((uint64_t)v26 != 8) {
                                    v26 = v23;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
                v27 = local_a0;
                v28 = *(uint64_u *)local_98;
                v29 = v27 < v28 ? v27 : v28;
                v30 = *(ptr_u *)&local_98[8];
                if (v29 == 0) {
                    free(v30, v23) /* likely */;
                    return (uint64_t)a2;
                }
                v23 = v30 + (v29 << 3);
                v31 = v29 & 7;
                v32 = v29;
                while (v31 != 0) {
                    v32 = v32 - 1;
                    v23 = v23 - 8;
                    *(uint64_u *)v23 = 0;
                    v31 = v31 - 1;
                }
                if (v29 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v23 - 8) = 0;
                        *(uint64_u *)(v23 - 16) = 0;
                        *(uint64_u *)(v23 - 24) = 0;
                        *(uint64_u *)(v23 - 32) = 0;
                        *(uint64_u *)(v23 - 40) = 0;
                        *(uint64_u *)(v23 - 48) = 0;
                        *(uint64_u *)(v23 - 56) = 0;
                        v23 = v23 - 64;
                        *(uint64_u *)v23 = 0;
                        v32 = v32 - 8;
                    } while (v32 != 0);
                }
                free(v30, v23) /* likely */;
                return (uint64_t)a2;
            continue_14013efa7:
                v13 = (uint32_t)v13 + 1;
            } while (v11 > v13);
        }
    }
    return (uint64_t)a2;
}
