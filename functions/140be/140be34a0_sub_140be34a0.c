/* sub_140be34a0 @ 0x140be34a0
 * 960 bytes, 57 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be34d7 sub_140c1a710
 *   0x140be352b (indirect)
 *   0x140be357d sub_140324c10
 *   0x140be35ac memcpy (import)
 *   0x140be364a memmove (import)
 *   0x140be3694 sub_140324820
 *   0x140be36a4 sub_1417096b8
 *   0x140be36d5 sub_140303d60
 *   0x140be36f8 (indirect)
 *   0x140be3789 memmove (import)
 *   0x140be37cd sub_140324820
 *   0x140be37dd sub_1417096b8
 *   0x140be380b sub_140324820
 *   0x140be3814 sub_14030ad50
 *   0x140be3836 sub_140301860
 *   0x140be383f sub_14030ad50
 * structure: 31 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140be34a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140be34a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be34a0_2) == 16, "");

struct s_140be34a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be34a0_0) == 112, "");

struct s_140c1a710_2; /* likely: accessed elsewhere (types.h) */

struct s_140be34a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be34a0_32) == 16, "");

struct s_140be34a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be34a0_33) == 16, "");

// 0x140be34a0 sub_140be34a0 (960 bytes)
// likely: that there is no result (heuristic)
void sub_140be34a0(struct s_140be34a0_0 *a1, struct s_140c1a710_2 *a2, struct s_140be34a0_2 *a3)
{
    int32_t v1, v9, v12, v16, v18, v21, v22, v23, v24, v27, v29, v32, v33, v34, v35;
    uint64_t v2, v4, v10, v13, v15, v25, v36, v37;
    bool v3, v11;
    void *v5, *v6, *v8, *v17, *v28;
    struct s_140be34a0_32 *v7;
    uint32_t v14, v20, v31;
    int64_t v19, v30;
    struct s_140be34a0_33 *v26;
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    sub_140c1a710((void *)a1 + 104, &shadow_3, a2);
    v1 = shadow_3;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = (int64_t)v1 * 96 + a1->f0x68_64;
    }
    local_98 = v2;
    v3 = v2 == 0;
    v4 = v3 ? 0 : v2 + 16;
    v5 = (void *)(v4 + 24);
    if (*(uint8_t *)v5 != 2) {
        sub_140301860(v3 ? 40 : v2 + 56, a3->f0x0_64, a3->f0x8_64, 0);
        sub_14030ad50(a3);
    } else {
        if (a3->f0x8_64 == 0) {
            sub_14030ad50(a3);
            return;
        }
        v6 = (void *)a3->f0x0_64;
        if (v6 == NULL) {
            sub_14030ad50(a3);
            return;
        }
        if ((uint32_t)VCALL(v6, 14)(v6) /* likely */ != 0) {
            sub_14030ad50(a3);
            return;
        }
        *(uint128_u *)local_88 = 0;
        *(uint128_u *)local_78 = 0;
        *(uint128_u *)local_68 = 0;
        *(uint128_u *)local_58 = 0;
        local_48 = 0;
        if ((uint64_t)local_88 == v4) {
            v7 = NULL;
        } else {
            v8 = (void *)(v4 + 8);
            v9 = *(uint32_u *)v8;
            *(uint32_u *)&local_88[12] = v9;
            *(uint32_u *)&local_88[8] = v9;
            v10 = *(uint64_u *)local_88;
            if (v10 == 0) {
                if (v9 < 1) {
                    v11 = v9 == 0;
                    v12 = v9;
                    v13 = 0;
                    v7 = NULL;
                    goto L_b11;
                }
            }
            v13 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
            *(uint64_u *)local_88 = v13;
            v14 = *(uint32_u *)&local_88[8];
            v11 = v14 == 0;
            v12 = v14;
            v7 = (struct s_140be34a0_32 *)local_48;
        L_b11:
            if (!v11) {
                if (*(uint32_u *)v8 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = *(uint64_u *)v4;
                }
                memcpy(v13, v15, (int64_t)v12 << 1) /* likely */;
                v7 = (struct s_140be34a0_32 *)local_48;
            }
        }
        *(uint64_u *)local_78 = *(uint64_u *)(v4 + 16);
        *(uint8_t *)&local_78[8] = *(uint8_t *)v5;
        *(uint64_u *)local_68 = *(uint64_u *)(v4 + 32);
        if (v7 != NULL) {
            v16 = *(uint32_u *)&g_1424f2068;
            if (v16 >= 1) {
                v17 = *(ptr_u *)&g_1424f2060;
                v18 = 0;
                v19 = 0;
                v20 = *(uint64_u *)v17 != (uint64_t)v7;
                v21 = 0;
                v22 = v16;
                do {
                    v23 = v18 + 1;
                    v19 = v19 + 1;
                    if (v19 < v16) {
                        while (v20 == (*(uint64_u *)(v17 + (v19 << 3)) != (uint64_t)v7)) {
                            v23 = v23 + 1;
                            v19 = v19 + 1;
                            if (v19 >= v16) break;
                        }
                    }
                    v24 = v23 - v18;
                    if (v20 == 0) goto continue_b27;
                    if (v21 != v18) {
                        memmove(v17 + ((int64_t)v21 << 3), v17 + ((int64_t)v18 << 3), (int64_t)v24 << 3) /* likely */;
                        v22 = v16;
                        v17 = *(ptr_u *)&g_1424f2060;
                        v7 = (struct s_140be34a0_32 *)local_48;
                    }
                    v21 = v21 + v24;
                continue_b27:
                    v18 = v23;
                    v20 = v20 ^ 1;
                } while (v18 < v22);
                *(uint32_u *)&g_1424f2068 = v21;
                v2 = local_98;
                a1 = (struct s_140be34a0_0 *)shadow_0;
                a3 = (struct s_140be34a0_2 *)shadow_2;
            }
            if (v7 != NULL) {
                v7->f0x8_64 = 0;
                v25 = v7->f0x0_64;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    v7->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            local_48 = 0;
        }
        shadow_0 = 0;
        *(uint64_u *)local_58 = shadow_0;
        *(uint64_u *)&local_68[8] = 0;
        sub_140303d60(&local_68[8], v2 == 0 ? 40 : v2 + 56);
        shadow_0 = 0;
        VCALL(a1, 69)(a1, shadow_0, a3, local_88, 0) /* likely */;
        v26 = (struct s_140be34a0_33 *)local_48;
        if (v26 != NULL) {
            v27 = *(uint32_u *)&g_1424f2068;
            if (v27 >= 1) {
                v28 = *(ptr_u *)&g_1424f2060;
                v29 = 0;
                v30 = 0;
                v31 = *(uint64_u *)v28 != (uint64_t)v26;
                v32 = 0;
                v33 = v27;
                do {
                    v34 = v29 + 1;
                    v30 = v30 + 1;
                    if (v30 < v27) {
                        while (v31 == (*(uint64_u *)(v28 + (v30 << 3)) != (uint64_t)v26)) {
                            v34 = v34 + 1;
                            v30 = v30 + 1;
                            if (v30 >= v27) break;
                        }
                    }
                    v35 = v34 - v29;
                    if (v31 == 0) goto continue_b45;
                    if (v32 != v29) {
                        memmove(v28 + ((int64_t)v32 << 3), v28 + ((int64_t)v29 << 3), (int64_t)v35 << 3) /* likely */;
                        v33 = v27;
                        v28 = *(ptr_u *)&g_1424f2060;
                        v26 = (struct s_140be34a0_33 *)local_48;
                    }
                    v32 = v32 + v35;
                continue_b45:
                    v29 = v34;
                    v31 = v31 ^ 1;
                } while (v29 < v33);
                *(uint32_u *)&g_1424f2068 = v32;
                a3 = (struct s_140be34a0_2 *)shadow_2;
            }
            if (v26 != NULL) {
                v26->f0x8_64 = 0;
                v36 = v26->f0x0_64;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                    v26->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            local_48 = 0;
        }
        shadow_0 = 0;
        *(uint64_u *)local_58 = shadow_0;
        *(uint64_u *)&local_68[8] = 0;
        *(uint64_u *)&local_88[8] = 0;
        v37 = *(uint64_u *)local_88;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
        }
        sub_14030ad50(a3);
    }
    return;
}
