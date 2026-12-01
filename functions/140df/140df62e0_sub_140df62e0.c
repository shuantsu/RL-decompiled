/* sub_140df62e0 @ 0x140df62e0
 * 1105 bytes, 53 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df633c (indirect)
 *   0x140df6363 (indirect)
 *   0x140df638e (indirect)
 *   0x140df63c9 (indirect)
 *   0x140df644b sub_14038f5c0
 *   0x140df6492 sub_1402d7bd0
 *   0x140df64bd sub_140324c10
 *   0x140df64f9 sub_1402d7bd0
 *   0x140df6519 sub_140324c10
 *   0x140df655a sub_140e37270
 *   0x140df6562 sub_140e3bb00
 *   0x140df657a sub_140303d60
 *   0x140df6595 sub_140e5dff0
 *   0x140df65b2 (indirect)
 *   0x140df65d8 (indirect)
 *   0x140df65e3 sub_14030ad50
 *   0x140df65ed sub_14030ad50
 *   0x140df6678 memmove (import)
 *   0x140df66b5 sub_140324820
 *   0x140df66c5 sub_1417096b8
 * structure: 27 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140df62e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df62e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_1) == 48, "");

struct s_140df62e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df62e0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_32) == 12, "");

struct s_140df62e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_33) == 20, "");

struct s_140df62e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df62e0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_34) == 16, "");

struct s_140df62e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140df62e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_35) == 16, "");

struct s_140df62e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_36) == 20, "");

struct s_140e3bb00_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df62e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df62e0_37) == 16, "");

// 0x140df62e0 sub_140df62e0 (1105 bytes)
// likely: that there is no result (heuristic)
void sub_140df62e0(uint64_t a1, struct s_140df62e0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v13, *v19, *v24, *v33, *v34, *v37;
    uint64_t v2, v4, v6, v16, v17, v25, v29, v30, v31, v45;
    uint32_t v7, v15, v40;
    float v10;
    struct s_140df62e0_32 *v11;
    struct s_140df62e0_33 *v12;
    struct s_140df62e0_34 *v14;
    struct s_140df62e0_36 *v18;
    struct s_140df62e0_35 *v20;
    int32_t v21, v22, v23, v26, v27, v28, v36, v38, v41, v42, v43, v44;
    struct s_140e5dff0_0 *v32;
    struct s_140df62e0_37 *v35;
    int64_t v39;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = shadow_1 != 0;
    *(uint32_u *)local_d8 = v7;
    shadow_1 = v7;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        *(uint32_u *)local_d8 = shadow_1;
    }
    v10 = as_f32(shadow_3);
    local_c0 = 0;
    local_b8 = 0;
    local_d0 = local_88;
    local_c8 = local_80;
    v11 = (struct s_140df62e0_32 *)local_70;
    if (v11 != NULL) {
        v12 = (struct s_140df62e0_33 *)v11->f0x0_64;
        v13 = (void *)v12 + (int64_t)(int32_t)v11->f0x8_32 * 24;
        v14 = NULL;
        while (v12 != v13) {
            v15 = v12->f0x10_32;
            v16 = v12->f0x8_64;
            v17 = v12->f0x0_64;
            if (v17 == 0 || v16 == 0) goto continue_b23;
            if (v14 != NULL) {
                v18 = (struct s_140df62e0_36 *)v14->f0x0_64;
                v19 = (void *)v18 + (int64_t)(int32_t)v14->f0x8_32 * 24;
                while (v18 != v19) {
                    if (v18->f0x0_64 == v17 && v18->f0x8_64 == v16) {
                        v18->f0x10_32 = v15 != 0;
                        goto L_b22;
                    }
                    v18 = (void *)v18 + 24;
                }
            } else {
                v20 = (struct s_140df62e0_35 *)sub_14038f5c0(16) /* likely */;
                local_b0 = (uint64_t)v20;
                if (v20 != NULL) {
                    *(uint128_u *)v20 = 0;
                    v20->f0x0_64 = 0;
                    v20->f0x8_64 = (uint64_t)v14;
                }
                local_b8 = (uint64_t)v20;
                local_c0 = local_c0 + 1;
                v21 = *(uint32_u *)&g_1424f2068;
                v22 = v21 + 1;
                *(uint32_u *)&g_1424f2068 = v22;
                v23 = *(uint32_u *)&g_1424f206c;
                if (v22 <= v23) {
                    v24 = *(ptr_u *)&g_1424f2060;
                } else {
                    v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 8);
                    *(uint32_u *)&g_1424f206c = v25;
                    v24 = *(ptr_u *)&g_1424f2060;
                    if (v24 != NULL || (int32_t)v25 >= 1) {
                        v24 = (void *)sub_140324c10(v24, (uint32_t)(v25 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v24;
                    }
                }
                *(uint64_u *)(v24 + ((int64_t)v21 << 3)) = local_b8;
                v14 = (struct s_140df62e0_34 *)local_b8;
            }
            v26 = v14->f0x8_32;
            v27 = v26 + 1;
            v14->f0x8_32 = v27;
            v28 = v14->f0xc_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 24);
                v14->f0xc_32 = v29;
                v30 = v14->f0x0_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v14->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 3, 8) /* likely */;
                }
            }
            v31 = v14->f0x0_64 + (int64_t)v26 * 24;
            *(uint64_u *)v31 = v17;
            *(uint64_u *)(v31 + 8) = v16;
            *(uint32_u *)(v31 + 16) = v15 != 0;
        L_b22:
            v14 = (struct s_140df62e0_34 *)local_b8;
        continue_b23:
            v12 = (void *)v12 + 24;
        }
    }
    local_b0 = (uint64_t)&local_d0;
    v32 = (struct s_140e5dff0_0 *)sub_140e3bb00(sub_140e37270());
    local_98 = 0;
    local_90 = 0;
    sub_140303d60(&local_a8, &local_d0);
    local_68 = (uint64_t)&local_a8;
    sub_140e5dff0(v32, &local_a8, v10, *(uint32_u *)local_d8);
    if (0.0f >= v10 && local_a0 != 0) {
        v33 = (void *)local_a8;
        if (v33 != NULL) {
            if ((uint32_t)VCALL(v33, 14)(v33) /* likely */ == 0) {
                *(uint64_u *)local_d8 = 0;
                v34 = (void *)local_a8;
                VCALL(v34, 69)(v34, *(uint64_u *)local_d8, &local_a8, 0, 0) /* likely */;
            }
        }
    }
    sub_14030ad50(&local_a8);
    sub_14030ad50(&local_d0);
    v35 = (struct s_140df62e0_37 *)local_70;
    if (v35 == NULL) {
        return;
    }
    v36 = *(uint32_u *)&g_1424f2068;
    if (v36 >= 1) {
        v37 = *(ptr_u *)&g_1424f2060;
        v38 = 0;
        v39 = 0;
        v40 = *(uint64_u *)v37 != (uint64_t)v35;
        v41 = 0;
        v42 = v36;
        do {
            v43 = v38 + 1;
            v39 = v39 + 1;
            while (v39 < v36) {
                if (v40 != (*(uint64_u *)(v37 + (v39 << 3)) != (uint64_t)v35)) break;
                v43 = v43 + 1;
                v39 = v39 + 1;
            }
            v44 = v43 - v38;
            if (v40 == 0) goto continue_b40;
            if (v41 != v38) {
                memmove(v37 + ((int64_t)v41 << 3), v37 + ((int64_t)v38 << 3), (int64_t)v44 << 3) /* likely */;
                v42 = v36;
                v37 = *(ptr_u *)&g_1424f2060;
                v35 = (struct s_140df62e0_37 *)local_70;
            }
            v41 = v41 + v44;
        continue_b40:
            v38 = v43;
            v40 = v40 ^ 1;
        } while (v38 < v42);
        *(uint32_u *)&g_1424f2068 = v41;
    }
    if (v35 != NULL) {
        v35->f0x8_64 = 0;
        v45 = v35->f0x0_64;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
            v35->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
