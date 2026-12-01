/* sub_1411973a0 @ 0x1411973a0
 * 155 bytes, 6 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411973a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141190a00_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411973a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411973a0_0) == 32, "");

// 0x1411973a0 sub_1411973a0 (155 bytes)
// likely: that there is no result (heuristic)
void sub_1411973a0(struct s_1411973a0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v7, v8, v9, v12, v13;
    int32_t v2, v6;
    uint32_t v3, v4, v5, v10;
    void *v11;

    if (a3 == 256) {
        return;
    }
    v1 = a1->f0x18_64;
    v2 = 257 - a3;
    v3 = (a3 >= v2 ? v2 : a3) << 1;
    v4 = clz32(v3 - 1);
    v5 = 32 - v4;
    v6 = ((uint32_t)1 << ((uint8_t)v5 & 0x1f)) - v3;
    v7 = a1->f0x10_64;
    if (a2 >= v6) {
        v8 = (v7 << ((uint8_t)v5 & 0x3f)) | (v6 + a2);
        v9 = v1 - v5;
    } else {
        v10 = 31 - v4;
        v8 = (v7 << ((uint8_t)v10 & 0x3f)) | a2;
        v9 = v1 - v10;
    }
    a1->f0x10_64 = v8;
    v11 = (void *)a1->f0x0_64;
    v12 = (int64_t)(63 - v9) >> 3;
    v13 = a1->f0x10_64 << ((uint8_t)(v9 + 1) & 0x3f);
    a1->f0x18_64 = v9;
    *(uint64_u *)v11 = bswap64(v13);
    a1->f0x0_64 = a1->f0x0_64 + v12;
    a1->f0x18_64 = a1->f0x18_64 + (v12 << 3);
    return;
}
