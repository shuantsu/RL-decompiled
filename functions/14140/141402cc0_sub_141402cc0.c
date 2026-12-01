/* sub_141402cc0 @ 0x141402cc0
 * 291 bytes, 12 blocks, 86 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141402cc0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413fff30_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141402cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402cc0_0) == 20, "");

// 0x141402cc0 sub_141402cc0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_141402cc0(struct s_141402cc0_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v11, *v16;
    int8_t v2, v7, v12, v17;
    uint32_t v3, v5, v8, v10, v13, v15;
    uint16_t v4, v9, v14;

    a1->f0x8_32 = a2;
    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = *(uint8_t *)(v1 + a2);
    if ((v2 & 1) != 0) {
        v3 = 2;
        v4 = ((int32_t)*(int8_t *)(v1 + (a2 + 1)) << 7) | ((uint32_t)((int32_t)v2 >> 1) & 0x7f);
    } else {
        v3 = 1;
        v4 = (int32_t)v2 >> 1;
    }
    v5 = a2 + v3;
    a1->f0xc_16 = v4;
    a1->f0x8_32 = v5;
    v6 = *(ptr_u *)a1->f0x0_64;
    v7 = *(uint8_t *)(v6 + v5);
    if ((v7 & 1) != 0) {
        v8 = 2;
        v9 = ((int32_t)*(int8_t *)(v6 + (v5 + 1)) << 7) | ((uint32_t)((int32_t)v7 >> 1) & 0x7f);
    } else {
        v8 = 1;
        v9 = (int32_t)v7 >> 1;
    }
    v10 = v5 + v8;
    a1->f0xe_16 = v9;
    a1->f0x8_32 = v10;
    v11 = *(ptr_u *)a1->f0x0_64;
    v12 = *(uint8_t *)(v11 + v10);
    if ((v12 & 1) != 0) {
        v13 = 2;
        v14 = ((int32_t)*(int8_t *)(v11 + (v10 + 1)) << 7) | ((uint32_t)((int32_t)v12 >> 1) & 0x7f);
    } else {
        v13 = 1;
        v14 = (int32_t)v12 >> 1;
    }
    v15 = v10 + v13;
    a1->f0x10_16 = v14;
    a1->f0x8_32 = v15;
    v16 = *(ptr_u *)a1->f0x0_64;
    v17 = *(uint8_t *)(v16 + v15);
    if ((v17 & 1) != 0) {
        a1->f0x12_16 = ((int32_t)*(int8_t *)(v16 + (v15 + 1)) << 7) | ((uint32_t)((int32_t)v17 >> 1) & 0x7f);
        a1->f0x8_32 = v15 + 2;
        return;
    }
    a1->f0x8_32 = v15 + 1;
    a1->f0x12_16 = (uint16_t)((uint32_t)v17 >> 1);
    return;
}
