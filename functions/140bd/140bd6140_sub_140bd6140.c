/* sub_140bd6140 @ 0x140bd6140
 * 911 bytes, 51 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd618e (indirect)
 *   0x140bd61be (indirect)
 *   0x140bd61e9 (indirect)
 *   0x140bd625b sub_14038f5c0
 *   0x140bd62a2 sub_1402d7bd0
 *   0x140bd62cd sub_140324c10
 *   0x140bd6309 sub_1402d7bd0
 *   0x140bd6329 sub_140324c10
 *   0x140bd636f sub_140be34a0
 *   0x140bd63f8 memmove (import)
 *   0x140bd6431 sub_140324820
 *   0x140bd6441 sub_1417096b8
 *   0x140bd646f sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140bd6140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd6140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_1) == 48, "");

struct s_140bd6140_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bd6140_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_32) == 12, "");

struct s_140bd6140_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_33) == 20, "");

struct s_140bd6140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140bd6140_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_34) == 16, "");

struct s_140bd6140_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140bd6140_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_35) == 16, "");

struct s_140bd6140_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_36) == 20, "");

struct s_140be34a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bd6140_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd6140_37) == 16, "");

// 0x140bd6140 sub_140bd6140 (911 bytes)
// likely: that there is no result (heuristic)
void sub_140bd6140(uint64_t a1, struct s_140bd6140_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v9, *v15, *v20, *v30;
    uint64_t v2, v4, v12, v13, v21, v25, v26, v27, v38, v39;
    struct s_140bd6140_32 *v7;
    struct s_140bd6140_33 *v8;
    struct s_140bd6140_34 *v10;
    uint32_t v11, v33;
    struct s_140bd6140_36 *v14;
    struct s_140bd6140_35 *v16;
    int32_t v17, v18, v19, v22, v23, v24, v29, v31, v34, v35, v36, v37;
    struct s_140bd6140_37 *v28;
    int64_t v32;
    uint64_t local_88;
    uint64_t local_80;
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

    shadow_0 = a1;
    local_88 = 0;
    local_80 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v7 = (struct s_140bd6140_32 *)local_60;
    if (v7 != NULL) {
        v8 = (struct s_140bd6140_33 *)v7->f0x0_64;
        v9 = (void *)v8 + (int64_t)(int32_t)v7->f0x8_32 * 24;
        v10 = NULL;
        while (v8 != v9) {
            v11 = v8->f0x10_32;
            v12 = v8->f0x8_64;
            v13 = v8->f0x0_64;
            if (v13 == 0 || v12 == 0) goto continue_b23;
            if (v10 != NULL) {
                v14 = (struct s_140bd6140_36 *)v10->f0x0_64;
                v15 = (void *)v14 + (int64_t)(int32_t)v10->f0x8_32 * 24;
                while (v14 != v15) {
                    if (v14->f0x0_64 == v13 && v14->f0x8_64 == v12) {
                        v14->f0x10_32 = v11 != 0;
                        goto L_b22;
                    }
                    v14 = (void *)v14 + 24;
                }
            } else {
                v16 = (struct s_140bd6140_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v16;
                if (v16 != NULL) {
                    *(uint128_u *)v16 = 0;
                    v16->f0x0_64 = 0;
                    v16->f0x8_64 = (uint64_t)v10;
                }
                local_40 = (uint64_t)v16;
                local_48 = local_48 + 1;
                v17 = *(uint32_u *)&g_1424f2068;
                v18 = v17 + 1;
                *(uint32_u *)&g_1424f2068 = v18;
                v19 = *(uint32_u *)&g_1424f206c;
                if (v18 <= v19) {
                    v20 = *(ptr_u *)&g_1424f2060;
                } else {
                    v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
                    *(uint32_u *)&g_1424f206c = v21;
                    v20 = *(ptr_u *)&g_1424f2060;
                    if (v20 != NULL || (int32_t)v21 >= 1) {
                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v21 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v20;
                    }
                }
                *(uint64_u *)(v20 + ((int64_t)v17 << 3)) = local_40;
                v10 = (struct s_140bd6140_34 *)local_40;
            }
            v22 = v10->f0x8_32;
            v23 = v22 + 1;
            v10->f0x8_32 = v23;
            v24 = v10->f0xc_32;
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 24);
                v10->f0xc_32 = v25;
                v26 = v10->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v10->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                }
            }
            v27 = v10->f0x0_64 + (int64_t)v22 * 24;
            *(uint64_u *)v27 = v13;
            *(uint64_u *)(v27 + 8) = v12;
            *(uint32_u *)(v27 + 16) = v11 != 0;
        L_b22:
            v10 = (struct s_140bd6140_34 *)local_40;
        continue_b23:
            v8 = (void *)v8 + 24;
        }
    }
    sub_140be34a0(shadow_0, &local_88, &local_58);
    v28 = (struct s_140bd6140_37 *)local_60;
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
                if (v33 == 0) goto continue_b35;
                if (v34 != v31) {
                    memmove(v30 + ((int64_t)v34 << 3), v30 + ((int64_t)v31 << 3), (int64_t)v37 << 3) /* likely */;
                    v35 = v29;
                    v30 = *(ptr_u *)&g_1424f2060;
                    v28 = (struct s_140bd6140_37 *)local_60;
                }
                v34 = v34 + v37;
            continue_b35:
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
        local_60 = 0;
    }
    shadow_1 = 0;
    local_70 = shadow_1;
    local_78 = 0;
    local_80 = 0;
    v39 = local_88;
    if (v39 != 0) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
