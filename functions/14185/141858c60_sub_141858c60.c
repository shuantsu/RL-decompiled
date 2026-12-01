/* sub_141858c60 @ 0x141858c60
 * 185 bytes, 11 blocks, 59 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141858c60(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858620_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141858c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858c60_0) == 40, "");

// 0x141858c60 sub_141858c60 (185 bytes)
// likely: the result (heuristic)
void *sub_141858c60(struct s_141858c60_0 *a1, uint16_t a2, uint16_t a3)
{
    uint16_t v1, v2, v4;
    void *v3, *v11, *v14;
    uint32_t v5, v8, v10, v12, v15;
    int32_t v6, v7, v9;
    uint64_t v13;

    v1 = a3;
    v2 = a2;
    v3 = (void *)a1->f0x10_64;
    if (v3 == NULL) {
        return NULL;
    }
    if (a2 > a3) {
        v4 = v1;
        v1 = v2;
        v2 = v4;
    }
    v5 = ((uint32_t)v1 << 16) | v2;
    v6 = v5 + ~(v5 << 15);
    v7 = ((v6 >> 10) ^ v6) * 9;
    v8 = v7 ^ (v7 >> 6);
    v9 = v8 + ~(v8 << 11);
    v10 = *(uint32_u *)(v3 + ((((uint32_t)(v9 >> 16) ^ (uint64_t)(uint32_t)v9) & a1->f0x4_32) << 2));
    if (v10 == -1) {
        return NULL;
    }
    v11 = (void *)a1->f0x20_64;
    v12 = v10;
    for (;;) {
        v13 = v12;
        v14 = v11 + v13 * 12;
        if (v2 == *(uint16_u *)v14 && v1 == *(uint16_u *)(v14 + 2)) break;
        v15 = *(uint32_u *)(a1->f0x18_64 + (v13 << 2));
        if (v15 == -1) {
            return NULL;
        }
        v12 = v15;
    }
    if (v12 != -1) {
        return v14;
    }
    return NULL;
}
