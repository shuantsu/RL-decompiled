/* sub_14196a5b0 @ 0x14196a5b0
 * 436 bytes, 12 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14196a5b0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141969a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14196a5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a5b0_0) == 136, "");

// 0x14196a5b0 sub_14196a5b0 (436 bytes)
// likely: that there is no result (heuristic)
void sub_14196a5b0(struct s_14196a5b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v4, *v6, *v14, *v15, *v18;
    uint16_t v2, v12, v13, v22;
    uint64_t v5, v8, v11, v16, v19, v23;
    uint32_t v7, v10, v17, v21;
    uint8_t v9, v20;

    v1 = *(ptr_u *)a1->f0x80_64;
    v2 = *(uint16_u *)(v1 + ((uint64_t)a2 << 5) + 28);
    if (v2 != 0) {
        v3 = (void *)a1->f0x68_64;
        v4 = (void *)a1->f0x28_64;
        v5 = v2;
        do {
            v6 = v3 + v5 * 12;
            v7 = v5 << 2;
            v8 = (uint64_t)v7 >> 5 << 2;
            v9 = v7 & 0x1f;
            v10 = ((*(uint16_u *)(v6 + 6) == a3 ? (uint32_t)8 : 0) | (*(uint16_u *)(v6 + 4) == a3 ? (uint32_t)4 : 0) | (*(uint16_u *)(v6 + 2) == a3 ? (uint32_t)2 : 0) | (*(uint16_u *)v6 == a3)) & ~(lshr32(*(uint32_u *)(v4 + v8), v9) & 0xf);
            if (v10 != 0) {
                v11 = a1->f0x8_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 & (shl32(~v10, v9) | ~shl32(15, v9));
                return;
            }
            v12 = *(uint16_u *)(v6 + 8);
            v5 = v12;
        } while (v12 != 0);
    }
    v13 = *(uint16_u *)(v1 + ((uint64_t)a3 << 5) + 28);
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0x68_64;
    v15 = (void *)a1->f0x28_64;
    v16 = v13;
    for (;;) {
        v17 = v16 << 2;
        v18 = v14 + v16 * 12;
        v19 = (uint64_t)v17 >> 5 << 2;
        v20 = v17 & 0x1f;
        v21 = ((*(uint16_u *)(v18 + 6) == a2 ? (uint32_t)8 : 0) | (*(uint16_u *)(v18 + 4) == a2 ? (uint32_t)4 : 0) | (*(uint16_u *)(v18 + 2) == a2 ? (uint32_t)2 : 0) | (*(uint16_u *)v18 == a2)) & ~(lshr32(*(uint32_u *)(v15 + v19), v20) & 0xf);
        if (v21 != 0) break;
        v22 = *(uint16_u *)(v18 + 8);
        if (v22 == 0) {
            return;
        }
        v16 = v22;
    }
    v23 = a1->f0x8_64 + v19;
    *(uint32_u *)v23 = *(uint32_u *)v23 & (shl32(~v21, v20) | ~shl32(15, v20));
    return;
}
