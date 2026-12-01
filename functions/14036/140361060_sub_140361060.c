/* sub_140361060 @ 0x140361060
 * 748 bytes, 45 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403610bc (indirect)
 *   0x1403610ec (indirect)
 *   0x140361117 (indirect)
 *   0x1403611e9 memmove (import)
 *   0x140361229 sub_140324820
 *   0x140361239 sub_1417096b8
 *   0x1403612d9 memmove (import)
 *   0x140361319 sub_140324820
 *   0x140361329 sub_1417096b8
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140361060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361060_1) == 48, "");

struct s_140361060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361060_32) == 16, "");

struct s_140361060_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361060_33) == 16, "");

// 0x140361060 sub_140361060 (748 bytes)
// likely: that there is no result (heuristic)
void sub_140361060(uint64_t a1, struct s_140361060_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v13;
    uint64_t v2, v4, v7, v8, v9, v10, v22, v32;
    uint32_t v11, v17, v27;
    struct s_140361060_32 *v12;
    int32_t v14, v15, v18, v19, v20, v21, v24, v25, v28, v29, v30, v31;
    int64_t v16, v26;
    struct s_140361060_33 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = local_40;
    v8 = local_48;
    if (v8 == 0) {
        v8 = v7 != 0 ? a1 : v8;
        local_48 = v8;
    }
    v9 = local_60;
    v10 = local_68;
    if (v10 == 0) {
        v10 = v9 != 0 ? a1 : v10;
        local_68 = v10;
    }
    if (v8 != v10 || v7 != v9) {
        v11 = 0;
    } else {
        v11 = 1;
    }
    *(uint32_u *)a3 = v11;
    v12 = (struct s_140361060_32 *)local_50;
    v13 = *(ptr_u *)&g_1424f2060;
    if (v12 != NULL) {
        v14 = *(uint32_u *)&g_1424f2068;
        if (v14 >= 1) {
            v15 = 0;
            v16 = 0;
            v17 = *(uint64_u *)v13 != (uint64_t)v12;
            v18 = 0;
            v19 = v14;
            do {
                v20 = v15 + 1;
                v16 = v16 + 1;
                if (v16 < v14) {
                    while (v17 == (*(uint64_u *)(v13 + (v16 << 3)) != (uint64_t)v12)) {
                        v20 = v20 + 1;
                        v16 = v16 + 1;
                        if (v16 >= v14) break;
                    }
                }
                v21 = v20 - v15;
                if (v17 == 0) goto continue_b20;
                if (v18 != v15) {
                    memmove(v13 + ((int64_t)v18 << 3), v13 + ((int64_t)v15 << 3), (int64_t)v21 << 3) /* likely */;
                    v19 = v14;
                    v13 = *(ptr_u *)&g_1424f2060;
                    v12 = (struct s_140361060_32 *)local_50;
                }
                v18 = v18 + v21;
            continue_b20:
                v15 = v20;
                v17 = v17 ^ 1;
            } while (v15 < v19);
            *(uint32_u *)&g_1424f2068 = v18;
        }
        if (v12 != NULL) {
            v12->f0x8_64 = 0;
            v22 = v12->f0x0_64;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                v12->f0x0_64 = 0;
            }
            sub_14038f780();
            v13 = *(ptr_u *)&g_1424f2060;
        }
        local_50 = 0;
    }
    shadow_1 = 0;
    local_60 = shadow_1;
    local_68 = 0;
    v23 = (struct s_140361060_33 *)local_30;
    if (v23 == NULL) {
        return;
    }
    v24 = *(uint32_u *)&g_1424f2068;
    if (v24 >= 1) {
        v25 = 0;
        v26 = 0;
        v27 = *(uint64_u *)v13 != (uint64_t)v23;
        v28 = 0;
        v29 = v24;
        do {
            v30 = v25 + 1;
            v26 = v26 + 1;
            while (v26 < v24) {
                if (v27 != (*(uint64_u *)(v13 + (v26 << 3)) != (uint64_t)v23)) break;
                v30 = v30 + 1;
                v26 = v26 + 1;
            }
            v31 = v30 - v25;
            if (v27 == 0) goto continue_b38;
            if (v28 != v25) {
                memmove(v13 + ((int64_t)v28 << 3), v13 + ((int64_t)v25 << 3), (int64_t)v31 << 3) /* likely */;
                v29 = v24;
                v13 = *(ptr_u *)&g_1424f2060;
                v23 = (struct s_140361060_33 *)local_30;
            }
            v28 = v28 + v31;
        continue_b38:
            v25 = v30;
            v27 = v27 ^ 1;
        } while (v25 < v29);
        *(uint32_u *)&g_1424f2068 = v28;
    }
    if (v23 != NULL) {
        v23->f0x8_64 = 0;
        v32 = v23->f0x0_64;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
            v23->f0x0_64 = 0;
        }
        sub_14038f780();
    }
    return;
}
