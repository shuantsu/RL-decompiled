/* sub_140df9dd0 @ 0x140df9dd0
 * 847 bytes, 48 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df9e23 (indirect)
 *   0x140df9e4e (indirect)
 *   0x140df9ebb sub_14038f5c0
 *   0x140df9f02 sub_1402d7bd0
 *   0x140df9f2d sub_140324c10
 *   0x140df9f69 sub_1402d7bd0
 *   0x140df9f89 sub_140324c10
 *   0x140df9fdd sub_140e5dff0
 *   0x140df9ff6 sub_14030ad50
 *   0x140dfa078 memmove (import)
 *   0x140dfa0b0 sub_140324820
 *   0x140dfa0c0 sub_1417096b8
 * structure: 25 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1760 g_1423c1760 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140df9dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df9dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_1) == 48, "");

struct s_140df9dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df9dd0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_32) == 12, "");

struct s_140df9dd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_33) == 20, "");

struct s_140df9dd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140df9dd0_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_34) == 16, "");

struct s_140df9dd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140df9dd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_35) == 16, "");

struct s_140df9dd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_36) == 20, "");

struct s_140e5dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df9dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_37) == 40, "");

struct s_140df9dd0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df9dd0_38) == 16, "");

// 0x140df9dd0 sub_140df9dd0 (847 bytes)
// likely: that there is no result (heuristic)
void sub_140df9dd0(uint64_t a1, struct s_140df9dd0_1 *a2)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v29;
    uint64_t v2, v10, v11, v19, v23, v24, v25, v37;
    struct s_140df9dd0_32 *v5;
    struct s_140df9dd0_33 *v6;
    struct s_140df9dd0_34 *v8;
    uint32_t v9, v32;
    struct s_140df9dd0_36 *v12;
    struct s_140df9dd0_35 *v14;
    int32_t v15, v16, v17, v20, v21, v22, v28, v30, v33, v34, v35, v36;
    struct s_140df9dd0_37 *v26;
    struct s_140df9dd0_38 *v27;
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

    shadow_0 = a1;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    local_60 = 0;
    local_78 = local_58;
    local_70 = local_50;
    v5 = (struct s_140df9dd0_32 *)local_40;
    if (v5 != NULL) {
        v6 = (struct s_140df9dd0_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        v8 = NULL;
        while (v6 != v7) {
            v9 = v6->f0x10_32;
            v10 = v6->f0x8_64;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v10 == 0) goto continue_b22;
            if (v8 != NULL) {
                v12 = (struct s_140df9dd0_36 *)v8->f0x0_64;
                v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                while (v12 != v13) {
                    if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                        v12->f0x10_32 = v9 != 0;
                        goto L_b21;
                    }
                    v12 = (void *)v12 + 24;
                }
            } else {
                v14 = (struct s_140df9dd0_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    v14->f0x0_64 = 0;
                    v14->f0x8_64 = (uint64_t)v8;
                }
                local_60 = (uint64_t)v14;
                local_68 = local_68 + 1;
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
                *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_60;
                v8 = (struct s_140df9dd0_34 *)local_60;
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
            *(uint64_u *)v25 = v11;
            *(uint64_u *)(v25 + 8) = v10;
            *(uint32_u *)(v25 + 16) = v9 != 0;
        L_b21:
            v8 = (struct s_140df9dd0_34 *)local_60;
        continue_b22:
            v6 = (void *)v6 + 24;
        }
    }
    shadow_1 = (uint64_t)&local_78;
    v26 = (struct s_140df9dd0_37 *)sub_140e5dff0(shadow_0, &local_78, 1.0f, 0);
    if (v26 != NULL) {
        v26->f0x24_32 = *(uint32_u *)&g_1423c1760 + 1;
    }
    sub_14030ad50(&local_78);
    v27 = (struct s_140df9dd0_38 *)local_40;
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
        v34 = v28;
        do {
            v35 = v30 + 1;
            v31 = v31 + 1;
            while (v31 < v28) {
                if (v32 != (*(uint64_u *)(v29 + (v31 << 3)) != (uint64_t)v27)) break;
                v35 = v35 + 1;
                v31 = v31 + 1;
            }
            v36 = v35 - v30;
            if (v32 == 0) goto continue_b35;
            if (v33 != v30) {
                memmove(v29 + ((int64_t)v33 << 3), v29 + ((int64_t)v30 << 3), (int64_t)v36 << 3) /* likely */;
                v34 = v28;
                v29 = *(ptr_u *)&g_1424f2060;
                v27 = (struct s_140df9dd0_38 *)local_40;
            }
            v33 = v33 + v36;
        continue_b35:
            v30 = v35;
            v32 = v32 ^ 1;
        } while (v30 < v34);
        *(uint32_u *)&g_1424f2068 = v33;
    }
    if (v27 != NULL) {
        v27->f0x8_64 = 0;
        v37 = v27->f0x0_64;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            v27->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
