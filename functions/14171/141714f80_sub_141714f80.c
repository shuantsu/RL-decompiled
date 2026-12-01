/* sub_141714f80 @ 0x141714f80
 * 392 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141714f80(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141714f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[248];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[8];
    uint16_t f0x268_16;
    uint8_t _pad_0x26a[30];
    uint8_t f0x288_8;
    uint8_t _pad_0x289[1];
    uint16_t f0x28a_16;
    uint16_t f0x28c_16;
    uint16_t f0x28e_16;
    uint8_t _pad_0x290[112];
    uint64_t f0x300_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141714f80_0) == 776, "");

// 0x141714f80 sub_141714f80 (392 bytes)
// likely: that there is no result (heuristic)
void sub_141714f80(struct s_141714f80_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint32_t v3, v6, v8;
    void *v4, *v13, *v14;
    uint64_t v5, v9, v11, v16;
    uint8_t v7;
    int32_t v10;
    int64_t v12, v15;

    v1 = a1->f0x268_16;
    v2 = v1 == 0;
    if (v2 || v2) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x300_64;
        v5 = v1;
        v6 = 0;
        v3 = 0;
        do {
            v7 = *(uint8_t *)v4;
            if (v7 == 255) goto continue_b7;
            if (v7 != 0) {
                v6 = 1;
            } else {
                v3 = 1;
            }
        continue_b7:
            v4 = v4 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v6 != 0) goto L_141714ffe;
    }
    a1->f0x15c_32 = a1->f0x15c_32 & 0xff7fffff;
    a1->f0x158_32 = a1->f0x158_32 & 0xffffdfff;
    if (v3 == 0) {
        a1->f0x15c_32 = a1->f0x15c_32 & 0xfffffe7f;
    }
L_141714ffe:
    v8 = a1->f0x15c_32;
    if ((v8 & 0x1100) != 4352) {
        return;
    }
    v9 = (uint64_t)a1->f0x288_8 * 3 + a1->f0x258_64;
    a1->f0x28a_16 = *(uint8_t *)v9;
    a1->f0x28c_16 = *(uint8_t *)(v9 + 1);
    a1->f0x28e_16 = *(uint8_t *)(v9 + 2);
    if ((v8 & 0x2080000) != 0x80000) {
        return;
    }
    if (v2 || v1 < 32) {
        v10 = 0;
    } else {
        v11 = a1->f0x300_64;
        if (v11 > (uint64_t)&a1->f0x300_64 || (int32_t)((uint64_t)v1 - 1) + v11 < (uint64_t)&a1->f0x300_64) {
            v12 = 0;
            v10 = 0;
            do {
                v13 = (void *)(v11 + v12);
                v10 = v10 + 32;
                *(uint128_u *)v13 = v_sub8x16(u128(0xffffffffffffffff, 0xffffffffffffffff), *(uint128_u *)v13);
                v14 = v13 + 16;
                *(uint128_u *)v14 = v_sub8x16(u128(0xffffffffffffffff, 0xffffffffffffffff), *(uint128_u *)v14);
                v12 = v12 + 32;
            } while (v12 < (int64_t)((uint64_t)v1 & 0xffffffe0));
        } else {
            v10 = 0;
        }
    }
    v15 = v10;
    while (v15 < v1) {
        v16 = a1->f0x300_64 + v15;
        *(uint8_t *)v16 = ~*(uint8_t *)v16;
        v15 = v15 + 1;
    }
    return;
}
