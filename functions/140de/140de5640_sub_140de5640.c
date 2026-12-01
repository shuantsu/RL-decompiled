/* sub_140de5640 @ 0x140de5640
 * 608 bytes, 31 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de568b (indirect)
 *   0x140de56b9 (indirect)
 *   0x140de56e4 (indirect)
 *   0x140de5789 (indirect)
 *   0x140de57b1 (indirect)
 *   0x140de57d7 sub_14030ad50
 *   0x140de580d memmove (import)
 *   0x140de5821 sub_1402d7bd0
 *   0x140de5846 sub_140324c10
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de5640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de5640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5640_0) == 124, "");

struct s_140de5640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5640_1) == 48, "");

struct s_140de5640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140de5640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5640_32) == 88, "");

struct s_140de5640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140de5640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de5640_33) == 136, "");

// 0x140de5640 sub_140de5640 (608 bytes)
// likely: that there is no result (heuristic)
void sub_140de5640(struct s_140de5640_0 *a1, struct s_140de5640_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v12, *v14, *v18, *v19, *v20, *v21, *v25;
    uint64_t v2, v4, v8, v9, v11, v15, v22, v23, v27;
    struct s_140de5640_32 *v7;
    int32_t v10, v16, v17, v24, v26, v28, v29;
    struct s_140de5640_33 *v13;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_68 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_140de5640_32 *)shadow_3;
    local_70 = (uint64_t)v7;
    if (v7 == NULL) {
        return;
    }
    local_58 = local_68;
    local_48 = (uint64_t)v7;
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = a1->f0x70_64 + v8;
        v12 = *(ptr_u *)v11;
        if (v12 != NULL) {
            v13 = (struct s_140de5640_33 *)v7->f0x50_64;
            if (v13 == NULL) goto continue_b29;
            while (v13 != v12) {
                v13 = (struct s_140de5640_33 *)v13->f0x80_64;
                if (v13 == NULL) goto continue_b29;
            }
        }
        v14 = (void *)(v11 + 16);
        if (*(int32_u *)v14 < 1) goto continue_b29;
        v15 = v9;
        v16 = v9;
        v17 = 1;
        do {
            v18 = (void *)(v11 + 8);
            v19 = (void *)(*(uint64_u *)v18 + v9);
            if (*(uint64_u *)(v19 + 8) != 0) {
                v20 = *(ptr_u *)v19;
                if (v20 != NULL) {
                    if ((uint32_t)VCALL(v20, 14)(v20) /* likely */ == 0) {
                        local_78 = 0;
                        v21 = *(ptr_u *)v19;
                        VCALL(v21, 69)(v21, local_78, v19, &local_58, v15) /* likely */;
                        goto continue_b27;
                    }
                }
            }
            if (v16 < v17) {
                v22 = (int64_t)v16 << 5;
                v23 = (uint32_t)(v17 - v16);
                for (;;) {
                    sub_14030ad50(*(uint64_u *)v18 + v22);
                    v15 = v23 - 1;
                    if (v23 != 1) {
                        v22 = v22 + 32;
                        v23 = v15;
                    } else {
                        break;
                    }
                }
            }
            v24 = ~v16 + *(uint32_u *)v14;
            if (v24 != 0) {
                memmove(((int64_t)v16 << 5) + *(uint64_u *)v18, ((int64_t)v17 << 5) + *(uint64_u *)v18, (int64_t)v24 << 5) /* likely */;
            }
            *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
            v25 = (void *)(v11 + 20);
            v26 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v14, *(uint32_u *)v25, 32);
            if ((uint32_t)v26 != *(uint32_u *)v25) {
                *(uint32_u *)v25 = v26;
                v27 = *(uint64_u *)v18;
                if (v27 != 0 || v26 >= 1) {
                    *(uint64_u *)v18 = sub_140324c10(v27, (uint32_t)(v26 << 5), 8) /* likely */;
                }
            }
            v16 = v16 - 1;
            v17 = v17 - 1;
            v9 = v9 - 32;
        continue_b27:
            v28 = v16 + 1;
            v9 = v9 + 32;
            v16 = v28;
            v17 = v17 + 1;
        } while (v16 < *(int32_u *)v14);
        v7 = (struct s_140de5640_32 *)local_70;
        v9 = v15;
    continue_b29:
        v29 = v10 + 1;
        a1 = (struct s_140de5640_0 *)shadow_0;
        v8 = v8 + 24;
        v10 = v29;
    } while (v10 < (int32_t)a1->f0x78_32);
    return;
}
