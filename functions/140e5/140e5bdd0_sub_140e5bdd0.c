/* sub_140e5bdd0 @ 0x140e5bdd0
 * 450 bytes, 27 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5be5f sub_1402d7bd0
 *   0x140e5be86 sub_140324c10
 *   0x140e5bf1e sub_1402d7bd0
 *   0x140e5bf40 sub_140324c10
 *   0x140e5bf79 sub_1403a7600
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e5bdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, ...)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5bdd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e5bdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bdd0_0) == 144, "");

struct s_140e5bdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5bdd0_32) == 24, "");

// 0x140e5bdd0 sub_140e5bdd0 (450 bytes)
// likely: the result (heuristic)
uint64_t sub_140e5bdd0(struct s_140e5bdd0_0 *a1, uint64_t a2, uint32_t a3, ...)
{
    uint64_t r9; // = r9 at entry
    int32_t v1, v4, v8, v9, v10, v15, v18, v21, v22, v23;
    void *v2, *v3, *v16, *v17, *v20;
    int64_t v5, v19;
    uint64_t v6, v11, v12, v13, v14, v24, v25, v26, v27;
    struct s_140e5bdd0_32 *v7;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = r9;
    v1 = a1->f0x88_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x80_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (*(uint64_u *)v3 == a2) {
                v6 = v4;
                v7 = v2 + v6 * 24;
                if (v7 != NULL) goto L_b10;
                break;
            }
            v5 = v5 + 1;
            v3 = v3 + 24;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v8 = a1->f0x88_32;
    v9 = a1->f0x8c_32;
    v10 = v8 + 1;
    a1->f0x88_32 = v10;
    if (v10 > v9) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 24);
        a1->f0x8c_32 = v11;
        v12 = a1->f0x80_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x80_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 3, 8) /* likely */;
        }
    }
    v13 = (int64_t)v8 * 24;
    v14 = a1->f0x80_64 + v13;
    *(uint128_u *)v14 = 0;
    *(uint64_u *)(v14 + 16) = 0;
    v6 = a1->f0x80_64;
    v7 = (struct s_140e5bdd0_32 *)(v6 + v13);
    *(uint64_u *)v7 = a2;
L_b10:
    if (a3 == -1) {
        return v6;
    }
    v15 = v7->f0x10_32;
    if (v15 >= 1) {
        v16 = (void *)v7->f0x8_64;
        v17 = v16;
        v18 = 0;
        v19 = 0;
        do {
            if (*(uint32_u *)v17 == a3) {
                v6 = v18;
                v20 = v16 + v6 * 24;
                if (v20 != NULL) goto L_b21;
                break;
            }
            v19 = v19 + 1;
            v17 = v17 + 24;
            v18 = v18 + 1;
        } while (v19 < v15);
    }
    v21 = v7->f0x10_32;
    v22 = v7->f0x14_32;
    v23 = v21 + 1;
    v7->f0x10_32 = v23;
    if (v23 > v22) {
        v24 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v22, 24);
        v7->f0x14_32 = v24;
        v25 = v7->f0x8_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            v7->f0x8_64 = sub_140324c10(v25, (uint32_t)(v24 * 3) << 3, 8) /* likely */;
        }
    }
    v26 = (int64_t)v21 * 24;
    v27 = v7->f0x8_64 + v26;
    *(uint128_u *)v27 = 0;
    *(uint64_u *)(v27 + 16) = 0;
    v6 = v7->f0x8_64;
    v20 = (void *)(v6 + v26);
    *(uint32_u *)v20 = a3;
L_b21:
    if (r9 != 0) {
        v6 = sub_1403a7600(v20 + 8, &shadow_3);
    }
    return v6;
}
