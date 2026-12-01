/* sub_140dfab60 @ 0x140dfab60
 * 828 bytes, 48 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfabb4 (indirect)
 *   0x140dfabdf (indirect)
 *   0x140dfac5b sub_14038f5c0
 *   0x140dfacae sub_1402d7bd0
 *   0x140dfacd6 sub_140324c10
 *   0x140dfad09 sub_1402d7bd0
 *   0x140dfad29 sub_140324c10
 *   0x140dfad6e sub_140e364d0
 *   0x140dfadf8 memmove (import)
 *   0x140dfae2e sub_140324820
 *   0x140dfae3e sub_1417096b8
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140dfab60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfab60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_1) == 48, "");

struct s_140dfab60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140dfab60_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_32) == 12, "");

struct s_140dfab60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_33) == 20, "");

struct s_140dfab60_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140dfab60_35 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_34) == 16, "");

struct s_140dfab60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_35) == 20, "");

struct s_140e364d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dfab60_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfab60_36) == 16, "");

// 0x140dfab60 sub_140dfab60 (828 bytes)
// likely: that there is no result (heuristic)
void sub_140dfab60(uint64_t a1, struct s_140dfab60_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4, *v7, *v14, *v18, *v29;
    uint64_t v2, v11, v12, v19, v23, v24, v25, v36;
    struct s_140dfab60_32 *v5;
    struct s_140dfab60_33 *v6;
    struct s_140dfab60_34 *v8;
    uint32_t v9, v10, v32;
    struct s_140dfab60_35 *v13;
    int32_t v15, v16, v17, v20, v21, v22, v28, v30, v33, v34, v35;
    uint128_t v26;
    struct s_140dfab60_36 *v27;
    int64_t v31;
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

    shadow_2 = a3;
    shadow_0 = a1;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v5 = (struct s_140dfab60_32 *)local_60;
    if (v5 != NULL) {
        v6 = (struct s_140dfab60_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        if (v6 != v7) {
            v8 = NULL;
            v9 = 0;
            do {
                v10 = v6->f0x10_32;
                v11 = v6->f0x8_64;
                v12 = v6->f0x0_64;
                if (v12 == 0 || v11 == 0) goto continue_b22;
                if (v8 != NULL) {
                    v13 = (struct s_140dfab60_35 *)v8->f0x0_64;
                    v14 = (void *)v13 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                    while (v13 != v14) {
                        if (v13->f0x0_64 == v12 && v13->f0x8_64 == v11) {
                            v13->f0x10_32 = v10 != 0;
                            goto continue_b22;
                        }
                        v13 = (void *)v13 + 24;
                    }
                } else {
                    v8 = (struct s_140dfab60_34 *)sub_14038f5c0(16) /* likely */;
                    shadow_1 = (uint64_t)v8;
                    if (v8 != NULL) {
                        *(uint128_u *)v8 = 0;
                        v8->f0x0_64 = 0;
                        v8->f0x8_64 = 0;
                    }
                    local_40 = (uint64_t)v8;
                    v15 = *(uint32_u *)&g_1424f2068;
                    v16 = v15 + 1;
                    *(uint32_u *)&g_1424f2068 = v16;
                    v17 = *(uint32_u *)&g_1424f206c;
                    if (v16 <= v17) {
                        v18 = *(ptr_u *)&g_1424f2060;
                    } else {
                        v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                        *(uint32_u *)&g_1424f206c = v19;
                        v18 = *(ptr_u *)&g_1424f2060;
                        if (v18 != NULL || (int32_t)v19 >= 1) {
                            v18 = (void *)sub_140324c10(v18, (uint32_t)(v19 << 3), 8) /* likely */;
                            *(ptr_u *)&g_1424f2060 = v18;
                        }
                    }
                    *(ptr_u *)(v18 + ((int64_t)v15 << 3)) = v8;
                    v9 = v9 + 1;
                }
                v20 = v8->f0x8_32;
                v21 = v20 + 1;
                v8->f0x8_32 = v21;
                v22 = v8->f0xc_32;
                if (v21 > v22) {
                    v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 24);
                    v8->f0xc_32 = v23;
                    v24 = v8->f0x0_64;
                    if (v24 != 0 || (int32_t)v23 >= 1) {
                        v8->f0x0_64 = sub_140324c10(v24, (uint32_t)(v23 * 3) << 3, 8) /* likely */;
                    }
                }
                v25 = v8->f0x0_64 + (int64_t)v20 * 24;
                *(uint64_u *)v25 = v12;
                *(uint64_u *)(v25 + 8) = v11;
                *(uint32_u *)(v25 + 16) = v10 != 0;
            continue_b22:
                v6 = (void *)v6 + 24;
            } while (v6 != v7);
            local_48 = v9;
        }
    }
    sub_140e364d0(shadow_0, &local_58, /*out xmm0*/ &v26);
    *(uint32_u *)shadow_2 = v26;
    v27 = (struct s_140dfab60_36 *)local_60;
    if (v27 == NULL) {
        return;
    }
    v28 = *(uint32_u *)&g_1424f2068;
    if (v28 >= 1) {
        v29 = *(ptr_u *)&g_1424f2060;
        v30 = 0;
        v31 = 0;
        v32 = *(uint64_u *)v29 != (uint64_t)v27;
        v33 = 0;
        do {
            v34 = v30 + 1;
            v31 = v31 + 1;
            while (v31 < v28) {
                if (v32 != (*(uint64_u *)(v29 + (v31 << 3)) != (uint64_t)v27)) break;
                v34 = v34 + 1;
                v31 = v31 + 1;
            }
            v35 = v34 - v30;
            if (v32 == 0) goto continue_b35;
            if (v33 != v30) {
                memmove(v29 + ((int64_t)v33 << 3), v29 + ((int64_t)v30 << 3), (int64_t)v35 << 3) /* likely */;
                v29 = *(ptr_u *)&g_1424f2060;
                v27 = (struct s_140dfab60_36 *)local_60;
            }
            v33 = v33 + v35;
        continue_b35:
            v30 = v34;
            v32 = v32 ^ 1;
        } while (v30 < v28);
        *(uint32_u *)&g_1424f2068 = v33;
    }
    if (v27 != NULL) {
        v27->f0x8_64 = 0;
        v36 = v27->f0x0_64;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            v27->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
