/* sub_14035b7a0 @ 0x14035b7a0
 * 759 bytes, 42 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035b807 (indirect)
 *   0x14035b82f (indirect)
 *   0x14035b869 sub_14038f5c0
 *   0x14035b8b1 sub_1402d7bd0
 *   0x14035b8dc sub_140324c10
 *   0x14035b917 sub_1402d7bd0
 *   0x14035b937 sub_140324c10
 *   0x14035b9e9 memmove (import)
 *   0x14035ba27 sub_140324820
 *   0x14035ba37 sub_1417096b8
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_14035b7a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035b7a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b7a0_1) == 48, "");

struct s_14035b7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14035b7a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b7a0_32) == 32, "");

struct s_14035b7a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035b7a0_34 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b7a0_33) == 16, "");

struct s_14035b7a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b7a0_34) == 20, "");

struct s_14035b7a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035b7a0_35) == 16, "");

// 0x14035b7a0 sub_14035b7a0 (759 bytes)
// likely: that there is no result (heuristic)
void sub_14035b7a0(uint64_t a1, struct s_14035b7a0_1 *a2)
{
    void *v1, *v4, *v10, *v15, *v26;
    uint64_t v2, v5, v6, v7, v16, v21, v22, v23, v33;
    struct s_14035b7a0_32 *v3;
    struct s_14035b7a0_33 *v8, *v11, *v17;
    struct s_14035b7a0_34 *v9;
    int32_t v12, v13, v14, v18, v19, v20, v25, v27, v30, v31, v32;
    struct s_14035b7a0_35 *v24;
    int64_t v28;
    uint32_t v29;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    if (v3 != NULL) {
        v6 = local_40;
        v7 = local_48;
        if (v7 != 0 && v6 != 0) {
            v8 = (struct s_14035b7a0_33 *)v3->f0x18_64;
            if (v8 != NULL) {
                v9 = (struct s_14035b7a0_34 *)v8->f0x0_64;
                v10 = (void *)v9 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                while (v9 != v10) {
                    if (v9->f0x0_64 == v7 && v9->f0x8_64 == v6) {
                        v9->f0x10_32 = 1;
                        goto L_b18;
                    }
                    v9 = (void *)v9 + 24;
                }
            } else {
                v11 = (struct s_14035b7a0_33 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v11;
                if (v11 != NULL) {
                    *(uint128_u *)v11 = 0;
                    v11->f0x0_64 = 0;
                    v11->f0x8_64 = 0;
                }
                v3->f0x18_64 = (uint64_t)v11;
                v3->f0x10_32 = v3->f0x10_32 + 1;
                v12 = *(uint32_u *)&g_1424f2068;
                v13 = v12 + 1;
                *(uint32_u *)&g_1424f2068 = v13;
                v14 = *(uint32_u *)&g_1424f206c;
                if (v13 <= v14) {
                    v15 = *(ptr_u *)&g_1424f2060;
                } else {
                    v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                    *(uint32_u *)&g_1424f206c = v16;
                    v15 = *(ptr_u *)&g_1424f2060;
                    if (v15 != NULL || (int32_t)v16 >= 1) {
                        v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v15;
                    }
                }
                *(uint64_u *)(v15 + ((int64_t)v12 << 3)) = v3->f0x18_64;
            }
            v17 = (struct s_14035b7a0_33 *)v3->f0x18_64;
            v18 = v17->f0x8_32;
            v19 = v18 + 1;
            v17->f0x8_32 = v19;
            v20 = v17->f0xc_32;
            if (v19 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 24);
                v17->f0xc_32 = v21;
                v22 = v17->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    v17->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 3, 8) /* likely */;
                }
            }
            v23 = v17->f0x0_64 + (int64_t)v18 * 24;
            *(uint64_u *)v23 = v7;
            *(uint64_u *)(v23 + 8) = v6;
            *(uint32_u *)(v23 + 16) = 1;
        }
    }
L_b18:
    v24 = (struct s_14035b7a0_35 *)local_30;
    if (v24 == NULL) {
        return;
    }
    v25 = *(uint32_u *)&g_1424f2068;
    if (v25 >= 1) {
        v26 = *(ptr_u *)&g_1424f2060;
        v27 = 0;
        v28 = 0;
        v29 = *(uint64_u *)v26 != (uint64_t)v24;
        v30 = 0;
        do {
            v31 = v27 + 1;
            v28 = v28 + 1;
            while (v28 < v25) {
                if (v29 != (*(uint64_u *)(v26 + (v28 << 3)) != (uint64_t)v24)) break;
                v31 = v31 + 1;
                v28 = v28 + 1;
            }
            v32 = v31 - v27;
            if (v29 == 0) goto continue_b29;
            if (v30 != v27) {
                memmove(v26 + ((int64_t)v30 << 3), v26 + ((int64_t)v27 << 3), (int64_t)v32 << 3) /* likely */;
                v26 = *(ptr_u *)&g_1424f2060;
                v24 = (struct s_14035b7a0_35 *)local_30;
            }
            v30 = v30 + v32;
        continue_b29:
            v27 = v31;
            v29 = v29 ^ 1;
        } while (v27 < v25);
        *(uint32_u *)&g_1424f2068 = v30;
    }
    if (v24 != NULL) {
        v24->f0x8_64 = 0;
        v33 = v24->f0x0_64;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
            v24->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
