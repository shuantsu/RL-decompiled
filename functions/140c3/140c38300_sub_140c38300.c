/* sub_140c38300 @ 0x140c38300
 * 1238 bytes, 70 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df220
 * calls:
 *   0x140c38333 sub_14038f5c0
 *   0x140c38354 sub_1404675b0
 *   0x140c38385 sub_140324c10
 *   0x140c383a1 memcpy (import)
 *   0x140c383b3 class_141d8c648::class_141d8c648
 *   0x140c383ff sub_140324c10
 *   0x140c3842d memcpy (import)
 *   0x140c38451 sub_140303d60
 *   0x140c3846f sub_1402d7bd0
 *   0x140c3848e sub_140324c10
 *   0x140c384c9 sub_140324c10
 *   0x140c384e6 memcpy (import)
 *   0x140c38578 sub_14038f5c0
 *   0x140c385c4 sub_1402d7bd0
 *   0x140c385ef sub_140324c10
 *   0x140c3862b sub_1402d7bd0
 *   0x140c3864b sub_140324c10
 *   0x140c38695 (indirect)
 *   0x140c3871a memmove (import)
 *   0x140c38752 sub_140324820
 *   0x140c38763 sub_1417096b8
 *   0x140c38772 sub_140324820
 *   0x140c3877c sub_14030ad50
 * structure: 34 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140c38300(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140c38300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_1) == 12, "");

struct s_140c38300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_0) == 120, "");

struct class_141d8c648; /* likely: a class, its layout is in types.h */

struct s_1404675b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404675b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c38300_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140c38300_33 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_32) == 16, "");

struct s_140c38300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_33) == 20, "");

struct s_140c38300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c38300_37 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_34) == 12, "");

struct s_140c38300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_35) == 16, "");

struct s_140c38300_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_36) == 16, "");

struct s_140c38300_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38300_37) == 20, "");

struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x140c38300 sub_140c38300 (1238 bytes)
// likely: that there is no result (heuristic)
void sub_140c38300(struct s_140c38300_0 *a1, struct s_140c38300_1 *a2, uint8_t a3, struct s_140303d60_1 *a4, uint64_t a5)
{
    struct class_141d8c648 *v1;
    struct class_141d8c648 *v2;
    struct s_1404675b0_0 *v3;
    int32_t v4, v5, v7, v10, v11, v12, v13, v16, v19, v34, v35, v36, v40, v41, v42, v46, v48, v51, v52,
        v53, v54;
    uint64_t v6, v8, v9, v14, v15, v18, v25, v27, v28, v38, v43, v44, v55, v56;
    void *v17, *v20, *v21, *v31, *v37, *v47;
    struct s_140c38300_32 *v22;
    bool v23, v32;
    struct s_140c38300_33 *v24;
    uint32_t v26, v50;
    struct s_140c38300_34 *v29;
    struct s_140c38300_37 *v30;
    struct s_140c38300_35 *v33;
    struct s_140c38300_36 *v39;
    struct class_141d8c648 *v45;
    int64_t v49;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct class_141d8c648 *)sub_14038f5c0(104) /* likely */;
    *(ptr_u *)shadow_0 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        shadow_1 = (uint64_t)local_50;
        v3 = (struct s_1404675b0_0 *)sub_1404675b0(local_50, a5);
        local_68 = (uint64_t)&local_b8;
        v4 = a2->f0x8_32;
        local_b8 = 0;
        local_b0 = v4;
        local_ac = v4;
        if (v4 < 1) {
            v5 = v4;
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
            local_b8 = v6;
            v5 = local_b0;
        }
        if (v5 != 0) {
            memcpy(v6, a2->f0x0_64, (int64_t)v5 << 1) /* likely */;
        }
        v2 = (struct class_141d8c648 *)class_141d8c648__ctor(v1, &local_b8, a3, v3);
        a4 = (struct s_140303d60_1 *)shadow_3;
    }
    local_70 = (uint64_t)v2;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_88 = 0;
    local_80 = 0;
    if ((void *)&local_a8 != a2) {
        v7 = a2->f0x8_32;
        *(uint32_u *)&local_a0[4] = v7;
        *(uint32_u *)local_a0 = v7;
        if (v7 < 1) {
            if (v7 == 0) goto L_b15;
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_a8 = v8;
        }
        if (a2->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a2->f0x0_64;
        }
        memcpy(v8, v9, (int64_t)v7 << 1) /* likely */;
    }
L_b15:
    local_78 = (uint64_t)v2;
    *(uint64_u *)shadow_0 = 0;
    local_90 = *(uint64_u *)shadow_0;
    local_98 = 0;
    sub_140303d60(&local_98, a4);
    v10 = a1->f0x70_32;
    v11 = v10 + 1;
    a1->f0x70_32 = v11;
    v12 = a1->f0x74_32;
    if (v11 > v12) {
        v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 56);
        a1->f0x74_32 = v13;
        v14 = a1->f0x68_64;
        if (v14 != 0 || v13 >= 1) {
            a1->f0x68_64 = sub_140324c10(v14, (uint32_t)(v13 * 56), 8) /* likely */;
        }
    }
    v15 = a1->f0x68_64 + (int64_t)v10 * 56;
    local_60 = v15;
    *(uint64_u *)shadow_0 = v15;
    *(uint64_u *)v15 = 0;
    v16 = *(uint32_u *)local_a0;
    v17 = (void *)(v15 + 8);
    *(uint32_u *)v17 = v16;
    *(uint32_u *)(v15 + 12) = v16;
    if (v16 < 1) {
        v18 = 0;
    } else {
        v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        *(uint64_u *)v15 = v18;
    }
    v19 = *(uint32_u *)v17;
    if (v19 != 0) {
        memcpy(v18, local_a8, (int64_t)v19 << 1) /* likely */;
    }
    v20 = (void *)(v15 + 32);
    *(uint32_u *)v20 = 0;
    v21 = (void *)(v15 + 40);
    *(uint64_u *)v21 = 0;
    *(uint64_u *)(v15 + 16) = local_98;
    *(uint64_u *)(v15 + 24) = local_90;
    v22 = (struct s_140c38300_32 *)local_80;
    v23 = v22 == NULL;
    if (!v23) {
        v24 = (struct s_140c38300_33 *)v22->f0x0_64;
        v25 = (int64_t)(int32_t)v22->f0x8_32 * 24 + (uint64_t)v24;
        shadow_1 = v25;
        while ((uint64_t)v24 != v25) {
            v26 = v24->f0x10_32;
            *(uint32_u *)shadow_0 = v26;
            v27 = v24->f0x8_64;
            v28 = v24->f0x0_64;
            local_68 = v28;
            if (v28 == 0 || v27 == 0) goto continue_b44;
            v29 = *(ptr_u *)v21;
            if (v29 != NULL) {
                v30 = (struct s_140c38300_37 *)v29->f0x0_64;
                v31 = (void *)v30 + (int64_t)(int32_t)v29->f0x8_32 * 24;
                while (v30 != v31) {
                    if (v30->f0x0_64 == v28 && v30->f0x8_64 == v27) {
                        v32 = v26 == 0;
                        goto L_b43;
                    }
                    v30 = (void *)v30 + 24;
                }
            } else {
                v33 = (struct s_140c38300_35 *)sub_14038f5c0(16) /* likely */;
                local_58 = (uint64_t)v33;
                if (v33 != NULL) {
                    *(uint128_u *)v33 = 0;
                    v33->f0x0_64 = 0;
                    v33->f0x8_64 = 0;
                }
                *(ptr_u *)v21 = v33;
                *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                v34 = *(uint32_u *)&g_1424f2068;
                v35 = v34 + 1;
                *(uint32_u *)&g_1424f2068 = v35;
                v36 = *(uint32_u *)&g_1424f206c;
                if (v35 <= v36) {
                    v37 = *(ptr_u *)&g_1424f2060;
                } else {
                    v38 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 8);
                    *(uint32_u *)&g_1424f206c = v38;
                    v37 = *(ptr_u *)&g_1424f2060;
                    if (v37 != NULL || (int32_t)v38 >= 1) {
                        v37 = (void *)sub_140324c10(v37, (uint32_t)(v38 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v37;
                    }
                }
                *(uint64_u *)(v37 + ((int64_t)v34 << 3)) = *(uint64_u *)v21;
            }
            v39 = *(ptr_u *)v21;
            v40 = v39->f0x8_32;
            v41 = v40 + 1;
            v39->f0x8_32 = v41;
            v42 = v39->f0xc_32;
            if (v41 > v42) {
                v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 24);
                v39->f0xc_32 = v43;
                v44 = v39->f0x0_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    v39->f0x0_64 = sub_140324c10(v44, (uint32_t)(v43 * 3) << 3, 8) /* likely */;
                }
            }
            v30 = (struct s_140c38300_37 *)(v39->f0x0_64 + (int64_t)v40 * 24);
            v30->f0x0_64 = local_68;
            v30->f0x8_64 = v27;
            v32 = *(uint32_u *)shadow_0 == 0;
        L_b43:
            v30->f0x10_32 = !v32;
            v25 = shadow_1;
        continue_b44:
            v24 = (void *)v24 + 24;
        }
    }
    *(uint64_u *)(v15 + 48) = local_78;
    v45 = (struct class_141d8c648 *)local_70;
    v45->vt->vf5(v45) /* likely */;
    if (!v23) {
        v46 = *(uint32_u *)&g_1424f2068;
        if (v46 >= 1) {
            v47 = *(ptr_u *)&g_1424f2060;
            v48 = 0;
            v49 = 0;
            v50 = *(uint64_u *)v47 != (uint64_t)v22;
            v51 = 0;
            v52 = v46;
            do {
                v53 = v48 + 1;
                v49 = v49 + 1;
                if (v49 < v46) {
                    while (v50 == (*(uint64_u *)(v47 + (v49 << 3)) != (uint64_t)v22)) {
                        v53 = v53 + 1;
                        v49 = v49 + 1;
                        if (v49 >= v46) break;
                    }
                }
                v54 = v53 - v48;
                if (v50 == 0) goto continue_b56;
                if (v51 != v48) {
                    memmove(v47 + ((int64_t)v51 << 3), v47 + ((int64_t)v48 << 3), (int64_t)v54 << 3) /* likely */;
                    v52 = v46;
                    v47 = *(ptr_u *)&g_1424f2060;
                }
                v51 = v51 + v54;
            continue_b56:
                v22 = (struct s_140c38300_32 *)local_80;
                v48 = v53;
                v50 = v50 ^ 1;
            } while (v48 < v52);
            *(uint32_u *)&g_1424f2068 = v51;
        }
        v22->f0x8_64 = 0;
        v55 = v22->f0x0_64;
        if (v55 != 0) {
            sub_140324820(v55) /* likely */;
            v22->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    v56 = local_a8;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    sub_14030ad50(shadow_3);
    return;
}
