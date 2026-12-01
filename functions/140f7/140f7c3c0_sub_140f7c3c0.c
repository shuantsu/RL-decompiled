/* sub_140f7c3c0 @ 0x140f7c3c0
 * 591 bytes, 24 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c566 sub_140e9e4f0
 *   0x140f7c5e9 sub_140ea9bc0
 *   0x140f7c609 sub_140f7bc00
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7c3c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14010cce0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140ea9bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f7c3c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7c3c0_0) == 32, "");

// 0x140f7c3c0 sub_140f7c3c0 (591 bytes)
// likely: the result (heuristic)
struct s_140ea9bc0_1 *sub_140f7c3c0(struct s_140f7c3c0_0 *a1, struct s_140ea9bc0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v10;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v19;
    bool v4;
    void *v16, *v17;
    uint32_t v18;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_u *)a3;
    v2 = a1->f0x0_64;
    *(uint64_u *)&local_38[8] = 0;
    v3 = a1->f0x18_64;
    v4 = v3 == 0;
    if (v4) {
        local_18 = *(uint128_u *)a4;
        *(uint64_u *)&local_38[8] = 0;
        *(uint64_u *)local_38 = v2;
        v5 = v2;
        v6 = 0;
        v7 = v2;
        v8 = 0;
    } else {
        v9 = ((int64_t)((uint64_t)v1 - v2) >> 2 << 5) + (uint64_t)v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if ((int64_t)v9 > -1 || v9 == 0) {
            v7 = v2 + (v9 >> 5 << 2);
        } else {
            v7 = v2 - ((~v9 >> 5 << 2) + 4);
        }
        v8 = (uint32_t)v9 & 0x1f;
        *(uint64_u *)&local_48[8] = 0;
        *(uint64_u *)local_48 = v2;
        v10 = *(uint128_u *)a4;
        *(uint64_u *)&local_38[8] = v8;
        *(uint64_u *)local_38 = v7;
        v11 = ((int64_t)((uint64_t)v10 - v2) >> 2 << 5) + (uint64_t)v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if ((int64_t)v11 > -1 || v11 == 0) {
            v5 = v2 + (v11 >> 5 << 2);
            v6 = (uint32_t)v11 & 0x1f;
        } else {
            v5 = v2 - ((~v11 >> 5 << 2) + 4);
            v6 = (uint32_t)v11 & 0x1f;
        }
    }
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v7 != v5 || v8 != v6) {
        if ((int64_t)v3 > -1 || v4) {
            v12 = v2 + (v3 >> 5 << 2);
        } else {
            v12 = v2 - ((~v3 >> 5 << 2) + 4);
        }
        local_28 = *(uint128_u *)local_38;
        *(uint64_u *)local_38 = v12;
        *(uint64_u *)&local_38[8] = v3 & 0x1f;
        local_18 = *(uint128_u *)local_48;
        sub_140e9e4f0(local_48, &local_18, local_38, &local_28);
        v13 = a1->f0x0_64;
        v14 = ((int64_t)(*(uint64_u *)local_48 - v13) >> 2 << 5) + *(uint64_u *)&local_48[8];
        if (v14 > 0x7fffffffffffffff) {
            sub_140f7bc00();
            __trap("bp");
        }
        v15 = (v14 + 31) >> 5;
        v16 = (void *)a1->f0x8_64;
        if (v15 < (uint64_t)((int64_t)((uint64_t)v16 - v13) >> 2)) {
            v17 = (void *)(v13 + (v15 << 2));
            if (v17 != v16) {
                a1->f0x8_64 = (uint64_t)v17;
            }
        }
        a1->f0x18_64 = v14;
        v18 = (uint32_t)v14 & 0x1f;
        if (v18 != 0) {
            v19 = v13 + (v15 << 2) - 4;
            *(uint32_u *)v19 = *(uint32_u *)v19 & (shl32(1, (uint8_t)v18) - 1);
        }
    }
    *(uint64_u *)local_38 = a1->f0x0_64;
    *(uint64_u *)&local_38[8] = 0;
    sub_140ea9bc0(local_38, a2, ((int64_t)(v7 - v2) >> 2 << 5) + v8);
    return a2;
}
