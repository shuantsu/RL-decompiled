/* sub_140c21310 @ 0x140c21310
 * 948 bytes, 53 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c21342 sub_140c1a710
 *   0x140c21388 sub_14059b200
 *   0x140c213c4 (indirect)
 *   0x140c21416 sub_140324c10
 *   0x140c21445 memcpy (import)
 *   0x140c214eb memmove (import)
 *   0x140c21534 sub_140324820
 *   0x140c21544 sub_1417096b8
 *   0x140c21568 sub_140303d60
 *   0x140c2158b (indirect)
 *   0x140c21594 sub_14030ad50
 *   0x140c21628 memmove (import)
 *   0x140c21665 sub_140324820
 *   0x140c21675 sub_1417096b8
 *   0x140c216a3 sub_140324820
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140c21310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c21310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c21310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[100];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21310_0) == 220, "");

struct s_140c21310_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21310_2) == 24, "");

struct s_140c1a710_2; /* likely: accessed elsewhere (types.h) */

struct s_14059b200_0; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c21310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21310_32) == 16, "");

struct s_140c21310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21310_33) == 16, "");

// 0x140c21310 sub_140c21310 (948 bytes)
// likely: that there is no result (heuristic)
void sub_140c21310(struct s_140c21310_0 *a1, struct s_140c1a710_2 *a2, struct s_140c21310_2 *a3)
{
    int32_t v1, v11, v14, v18, v20, v23, v24, v25, v26, v29, v31, v34, v35, v36, v37;
    uint64_t v2, v3, v12, v15, v17, v27, v38, v39;
    void *v4, *v5, *v6, *v8, *v10, *v19, *v30;
    struct s_140303d60_1 *v7;
    struct s_140c21310_32 *v9;
    bool v13;
    uint32_t v16, v22, v33;
    int64_t v21, v32;
    struct s_140c21310_33 *v28;
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    sub_140c1a710((void *)a1 + 104, &shadow_3, a2);
    v1 = shadow_3;
    if (v1 == -1) {
        return;
    }
    v2 = (int64_t)v1 * 96 + a1->f0x68_64;
    v3 = v2 == 0 ? 0 : v2 + 16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(v3 + 32);
    sub_14059b200(*(uint64_u *)v4, 0, a3->f0x0_64, a3->f0x10_32, a3->f0x14_32);
    a1->f0xd4_32 = a1->f0xd4_32 - 1;
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    v5 = (void *)(v3 + 16);
    *(uint64_u *)v5 = 0;
    v6 = (void *)(v3 + 24);
    *(uint8_t *)v6 = 2;
    v7 = (struct s_140303d60_1 *)(v3 + 40);
    local_98 = (uint64_t)v7;
    if (*(uint64_u *)(v3 + 48) == 0) {
        return;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v8, 14)(v8) /* likely */ != 0) {
        return;
    }
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    if ((uint64_t)local_88 == v3) {
        v9 = NULL;
    } else {
        v10 = (void *)(v3 + 8);
        v11 = *(uint32_u *)v10;
        *(uint32_u *)&local_88[12] = v11;
        *(uint32_u *)&local_88[8] = v11;
        v12 = *(uint64_u *)local_88;
        if (v12 == 0) {
            if (v11 < 1) {
                v13 = v11 == 0;
                v14 = v11;
                v15 = 0;
                v9 = NULL;
                goto L_b9;
            }
        }
        v15 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
        *(uint64_u *)local_88 = v15;
        v16 = *(uint32_u *)&local_88[8];
        v13 = v16 == 0;
        v14 = v16;
        v9 = (struct s_140c21310_32 *)local_48;
    L_b9:
        if (!v13) {
            if (*(uint32_u *)v10 == 0) {
                v17 = (uint64_t)&g_141a682c0;
            } else {
                v17 = *(uint64_u *)v3;
            }
            memcpy(v15, v17, (int64_t)v14 << 1) /* likely */;
            v9 = (struct s_140c21310_32 *)local_48;
        }
    }
    *(uint64_u *)local_78 = *(uint64_u *)v5;
    *(uint8_t *)&local_78[8] = *(uint8_t *)v6;
    *(uint64_u *)local_68 = *(uint64_u *)v4;
    if (v9 != NULL) {
        v18 = *(uint32_u *)&g_1424f2068;
        if (v18 >= 1) {
            v19 = *(ptr_u *)&g_1424f2060;
            v20 = 0;
            v21 = 0;
            v22 = *(uint64_u *)v19 != (uint64_t)v9;
            v23 = 0;
            v24 = v18;
            do {
                v25 = v20 + 1;
                v21 = v21 + 1;
                if (v21 < v18) {
                    while (v22 == (*(uint64_u *)(v19 + (v21 << 3)) != (uint64_t)v9)) {
                        v25 = v25 + 1;
                        v21 = v21 + 1;
                        if (v21 >= v18) break;
                    }
                }
                v26 = v25 - v20;
                if (v22 == 0) goto continue_b25;
                if (v23 != v20) {
                    memmove(v19 + ((int64_t)v23 << 3), v19 + ((int64_t)v20 << 3), (int64_t)v26 << 3) /* likely */;
                    v24 = v18;
                    v19 = *(ptr_u *)&g_1424f2060;
                    v9 = (struct s_140c21310_32 *)local_48;
                }
                v23 = v23 + v26;
            continue_b25:
                v20 = v25;
                v22 = v22 ^ 1;
            } while (v20 < v24);
            *(uint32_u *)&g_1424f2068 = v23;
            v7 = (struct s_140303d60_1 *)local_98;
            a1 = (struct s_140c21310_0 *)shadow_0;
        }
        if (v9 != NULL) {
            v9->f0x8_64 = 0;
            v27 = v9->f0x0_64;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                v9->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_48 = 0;
    }
    shadow_0 = 0;
    *(uint64_u *)local_58 = shadow_0;
    *(uint64_u *)&local_68[8] = 0;
    sub_140303d60(&local_68[8], v7);
    shadow_0 = 0;
    VCALL(a1, 69)(a1, shadow_0, v7, local_88, 0) /* likely */;
    sub_14030ad50(v7);
    v28 = (struct s_140c21310_33 *)local_48;
    if (v28 != NULL) {
        v29 = *(uint32_u *)&g_1424f2068;
        if (v29 >= 1) {
            v30 = *(ptr_u *)&g_1424f2060;
            v31 = 0;
            v32 = 0;
            v33 = *(uint64_u *)v30 != (uint64_t)v28;
            v34 = 0;
            v35 = v29;
            do {
                v36 = v31 + 1;
                v32 = v32 + 1;
                if (v32 < v29) {
                    while (v33 == (*(uint64_u *)(v30 + (v32 << 3)) != (uint64_t)v28)) {
                        v36 = v36 + 1;
                        v32 = v32 + 1;
                        if (v32 >= v29) break;
                    }
                }
                v37 = v36 - v31;
                if (v33 == 0) goto continue_b43;
                if (v34 != v31) {
                    memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                    v35 = v29;
                    v30 = *(ptr_u *)&g_1424f2060;
                    v28 = (struct s_140c21310_33 *)local_48;
                }
                v34 = v34 + v37;
            continue_b43:
                v31 = v36;
                v33 = v33 ^ 1;
            } while (v31 < v35);
            *(uint32_u *)&g_1424f2068 = v34;
        }
        if (v28 != NULL) {
            v28->f0x8_64 = 0;
            v38 = v28->f0x0_64;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                v28->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_48 = 0;
    }
    shadow_0 = 0;
    *(uint64_u *)local_58 = shadow_0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    v39 = *(uint64_u *)local_88;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
