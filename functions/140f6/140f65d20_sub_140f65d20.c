/* sub_140f65d20 @ 0x140f65d20
 * 478 bytes, 23 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f65d89 memmove (import)
 *   0x140f65da6 sub_1402d7bd0
 *   0x140f65dd1 sub_140324c10
 *   0x140f65e0b memmove (import)
 *   0x140f65e29 sub_1402d7bd0
 *   0x140f65e58 sub_140324c10
 *   0x140f65ede sub_14071a820
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f65d20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f65d20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f65d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64; /* struct s_140f65d20_32 * */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[192];
    uint64_t f0x228_64; /* pointer */
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65d20_0) == 564, "");

struct s_140f65d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65d20_32) == 8, "");

// 0x140f65d20 sub_140f65d20 (478 bytes)
// likely: that there is no result (heuristic)
void sub_140f65d20(struct s_140f65d20_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v4, v6, v11, v12, v13, v16, v21;
    int32_t v2, v3, v5, v14, v15, v19;
    struct s_140f65d20_32 *v7;
    uint32_t v8, v10;
    void *v9, *v17, *v18, *v20;
    int64_t v22;

    v1 = (int64_t)a2 * 12;
    v2 = *(int32_u *)(v1 + a1->f0x158_64 + 8) / 8;
    v3 = ~v2 + a1->f0x150_32;
    if (v3 != 0) {
        v4 = a1->f0x148_64;
        memmove(v4 + v2, v2 + 1 + v4, (int64_t)v3, v4) /* likely */;
    }
    a1->f0x150_32 = a1->f0x150_32 - 1;
    v5 = (uint32_t)sub_1402d7bd0(a1->f0x150_32, a1->f0x154_32, 1);
    if ((uint32_t)v5 != a1->f0x154_32) {
        a1->f0x154_32 = v5;
        v6 = a1->f0x148_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x148_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    v7 = (struct s_140f65d20_32 *)a1->f0x158_64;
    v8 = a1->f0x160_32;
    v9 = (void *)v7 + v1;
    v10 = *(uint32_u *)(v9 + 4) - v7->f0x4_32;
    if (v8 != (uint32_t)a2) {
        memmove(v7, v9, (int64_t)(int32_t)(v8 - a2) * 12) /* likely */;
    }
    a1->f0x160_32 = a1->f0x160_32 - a2;
    v11 = sub_1402d7bd0(a1->f0x160_32, a1->f0x164_32, 12);
    if ((uint32_t)v11 != a1->f0x164_32) {
        a1->f0x164_32 = v11;
        v12 = a1->f0x158_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            a1->f0x158_64 = sub_140324c10(v12, (uint32_t)(v11 * 3) << 2, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0x160_32 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v13 = v13 + 12;
            v15 = v14 + 1;
            v16 = v13 + a1->f0x158_64;
            v17 = (void *)(v16 - 8);
            *(uint32_u *)v17 = *(uint32_u *)v17 - v10;
            v18 = (void *)(v16 - 4);
            *(uint32_u *)v18 = *(uint32_u *)v18 - (v2 << 3);
            v14 = v15;
        } while (v14 < (int32_t)a1->f0x160_32);
    }
    v19 = a1->f0x230_32;
    if (v19 < 1) {
        return;
    }
    v20 = (void *)a1->f0x228_64;
    v21 = 0;
    v22 = 0;
    while (*(int32_u *)v20 < a3) {
        v22 = v22 + 1;
        if (v22 >= v19) {
            return;
        }
        v20 = v20 + 40;
        v21 = (uint32_t)v21 + 1;
    }
    if ((int32_t)v21 >= 1) {
        sub_14071a820((void *)a1 + 552, 0, v21, 1);
    }
    return;
}
