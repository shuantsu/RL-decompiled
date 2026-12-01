/* sub_140e3a540 @ 0x140e3a540
 * 380 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140e3a540(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3a540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3a540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
    uint8_t _pad_0x400[56];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3a540_0) == 1092, "");

// 0x140e3a540 sub_140e3a540 (380 bytes)
// likely: that there is no result (heuristic)
void sub_140e3a540(struct s_140e3a540_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v6, v13;
    bool v2;
    uint64_t v3, v7, v10, v14, v17, v18;
    uint32_t v4, v9, v11, v16;
    void *v5, *v12;
    uint128_t v8, v15;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = a1->f0x440_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = a1->f0x438_64;
        v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 1072 : 0) | v3) + ((((int64_t)v1 - 1) & (int32_t)a2) << 2));
        v5 = (void *)a1->f0x3f8_64;
        v6 = v4;
        while (v6 != -1) {
            v7 = ((int64_t)v6 << 5) + (uint64_t)v5;
            if (*(uint64_u *)v7 != a2) goto continue_140e3a5b3;
            if (v6 == -1 || v7 == 0) break;
            v8 = *(uint128_u *)(v7 + 8);
            *(uint128_u *)local_28 = v8;
            goto L_b6;
        continue_140e3a5b3:
            v9 = *(uint32_u *)(v7 + 24);
            v6 = v9;
        }
    }
    *(uint32_u *)&local_28[8] = 0;
    *(uint32_u *)&local_28[12] = 0;
    if (v2) {
        v8 = 0;
    } else {
        v8 = 0;
    L_b6:
        v10 = a1->f0x438_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 1072 : 0) | v10) + ((((int64_t)v1 - 1) & (int32_t)a3) << 2));
        v12 = (void *)a1->f0x3f8_64;
        v13 = v11;
        while (v13 != -1) {
            v14 = ((int64_t)v13 << 5) + (uint64_t)v12;
            if (*(uint64_u *)v14 != a3) goto continue_140e3a60e;
            if (v14 == 0) break;
            v15 = *(uint128_u *)(v14 + 8);
            *(uint128_u *)local_18 = v15;
            goto L_b11;
        continue_140e3a60e:
            v16 = *(uint32_u *)(v14 + 24);
            v13 = v16;
        }
    }
    *(uint32_u *)&local_18[8] = 0;
    *(uint32_u *)&local_18[12] = 0;
    v15 = 0;
L_b11:
    v17 = *(uint64_u *)&local_28[8];
    v18 = *(uint64_u *)&local_18[8];
    if (v17 != v18) {
        if (v17 > v18) {
            return;
        }
    } else if (1e-8f > as_f32(as_u32(as_f32((uint32_t)(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) - as_f32((uint32_t)(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & 0x7fffffff)) {
        return;
    }
    return;
}
