/* sub_140fa1b60 @ 0x140fa1b60
 * 463 bytes, 33 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1b95 sub_140fa2350
 *   0x140fa1bfc sub_140fa2dd0
 *   0x140fa1c24 sub_140fa2ad0
 *   0x140fa1c36 sub_140fa2ad0
 *   0x140fa1c48 sub_140fa2ad0
 *   0x140fa1c5e sub_140fa2ad0
 *   0x140fa1ccc sub_140fa2dd0
 *   0x140fa1d01 sub_140fa2ad0
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518178 g_142518178 read 8
 *   0x142518188 g_142518188 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140fa1b60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140fa1b60_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1b60_0) == 16, "");

// 0x140fa1b60 sub_140fa1b60 (463 bytes)
// likely: the result (heuristic)
struct s_140fa1b60_0 *sub_140fa1b60(struct s_140fa1b60_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    int64_t v1, v16;
    uint8_t v2, v17;
    uint64_t v3, v4, v6, v9, v10, v11, v12, v18, v19, v21, v24, v25, v26;
    void *v5, *v20;
    uint32_t v7, v13, v14, v15, v22, v27, v28, v29, v30;
    bool v8, v23;
    uint8_t local_38[32];
    uint8_t local_18[16];

    a1->f0x0_32 = a3;
    a1->f0x8_64 = *(uint64_u *)a2;
    if (a4 == -1) {
        *(uint128_u *)local_18 = 0;
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)(a2 + (v1 << 3));
            if (v3 == -1) {
                return a1;
            }
            v4 = (uint64_t)((uint32_t)v3 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
            v5 = (void *)(v4 + 48);
            v6 = *(uint32_u *)v5;
            for (;;) {
                v7 = *(uint32_u *)v5;
                v8 = (uint32_t)v6 == v7;
                *(uint32_u *)v5 = v8 ? (uint32_t)v6 & 0x7fffffff : v7;
                v9 = v8 ? v6 : (uint64_t)v7;
                if ((uint32_t)v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            if (((uint32_t)v9 & 0x7fffffff) != 0) goto continue_b23;
            v10 = *(uint32_u *)(v4 + 28);
            sub_140fa2dd0(v3, v10);
            v11 = (uint64_t)local_38 + (v10 << 2) + 32;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
            v2 = 1;
        continue_b23:
            v1 = v1 + 1;
            if (v1 >= 1) {
                if (v2 == 0) {
                    return a1;
                }
                v12 = 0;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(local_38 + v12 + 32);
                    if (v14 != 0 && *(uint32_u *)(g_142518188 + v12) == 0) {
                        sub_140fa2ad0(v13, v14);
                    }
                    v15 = v13 + 1;
                    if (v15 >= 4) {
                        return a1;
                    }
                    v12 = v12 + 4;
                    v13 = v15;
                }
            }
        }
    }
    sub_140fa2350(a2, a4);
    *(uint128_u *)local_18 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = *(uint64_u *)(a2 + (v16 << 3));
        if (v18 == -1) {
            return a1;
        }
        v19 = (uint64_t)((uint32_t)v18 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
        v20 = (void *)(v19 + 48);
        v21 = *(uint32_u *)v20;
        for (;;) {
            v22 = *(uint32_u *)v20;
            v23 = (uint32_t)v21 == v22;
            *(uint32_u *)v20 = v23 ? (uint32_t)v21 & 0x7fffffff : v22;
            v24 = v23 ? v21 : (uint64_t)v22;
            if ((uint32_t)v21 != v22) {
                v21 = v24;
            } else {
                break;
            }
        }
        if (((uint32_t)v24 & 0x7fffffff) == 0) {
            v25 = *(uint32_u *)(v19 + 28);
            sub_140fa2dd0(v18, v25);
            v26 = (uint64_t)local_38 + (v25 << 2) + 32;
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v17 = 1;
        }
        v16 = v16 + 1;
    } while (v16 < 1);
    if (v17 == 0) {
        return a1;
    }
    v27 = *(uint32_u *)local_18;
    if (v27 != 0) {
        sub_140fa2ad0(0, v27);
    }
    v28 = *(uint32_u *)&local_18[4];
    if (v28 != 0) {
        sub_140fa2ad0(1, v28);
    }
    v29 = *(uint32_u *)&local_18[8];
    if (v29 != 0) {
        sub_140fa2ad0(2, v29);
    }
    v30 = *(uint32_u *)&local_18[12];
    if (v30 != 0) {
        sub_140fa2ad0(3, v30);
    }
    return a1;
}
