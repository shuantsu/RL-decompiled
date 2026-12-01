/* sub_141402af0 @ 0x141402af0
 * 453 bytes, 12 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141402af0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141402af0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141402af0_32 * */
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402af0_0) == 20, "");

struct s_141402af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141402af0_32) == 40, "");

// 0x141402af0 sub_141402af0 (453 bytes)
// likely: that there is no result (heuristic)
void sub_141402af0(struct s_141402af0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v13, *v19;
    int8_t v2, v8, v14, v20;
    uint32_t v3, v4, v6, v9, v12, v15, v16, v18, v21;
    uint16_t v5, v11, v17, v22;
    uint64_t v10;

    a1->f0x8_32 = a2;
    v1 = *(ptr_u *)(a1->f0x0_64 + 32);
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)a2 >> 12 << 3)) + (a2 & 0xfff));
    if ((v2 & 1) != 0) {
        v3 = a2 + 1;
        v4 = 2;
        v5 = ((int32_t)*(int8_t *)(*(uint64_u *)(v1 + ((uint64_t)v3 >> 12 << 3)) + (v3 & 0xfff)) << 7) | ((uint32_t)((int32_t)v2 >> 1) & 0x7f);
    } else {
        v4 = 1;
        v5 = (int32_t)v2 >> 1;
    }
    v6 = a2 + v4;
    a1->f0xc_16 = v5;
    a1->f0x8_32 = v6;
    v7 = *(ptr_u *)(a1->f0x0_64 + 32);
    v8 = *(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)v6 >> 12 << 3)) + (v6 & 0xfff));
    if ((v8 & 1) != 0) {
        v9 = v6 + 1;
        v10 = 2;
        v11 = ((int32_t)*(int8_t *)(*(uint64_u *)(v7 + ((uint64_t)v9 >> 12 << 3)) + (v9 & 0xfff)) << 7) | ((uint32_t)((int32_t)v8 >> 1) & 0x7f);
    } else {
        v10 = 1;
        v11 = (int32_t)v8 >> 1;
    }
    v12 = v6 + v10;
    a1->f0xe_16 = v11;
    a1->f0x8_32 = v12;
    v13 = *(ptr_u *)(a1->f0x0_64 + 32);
    v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)v12 >> 12 << 3)) + (v12 & 0xfff));
    if ((v14 & 1) != 0) {
        v15 = v12 + 1;
        v16 = 2;
        v17 = ((int32_t)*(int8_t *)(*(uint64_u *)(v13 + ((uint64_t)v15 >> 12 << 3)) + (v15 & 0xfff)) << 7) | ((uint32_t)((int32_t)v14 >> 1) & 0x7f);
    } else {
        v16 = 1;
        v17 = (int32_t)v14 >> 1;
    }
    v18 = v12 + v16;
    a1->f0x10_16 = v17;
    a1->f0x8_32 = v18;
    v19 = *(ptr_u *)(a1->f0x0_64 + 32);
    v20 = *(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)v18 >> 12 << 3)) + (v18 & 0xfff));
    if ((v20 & 1) != 0) {
        v21 = v18 + 1;
        v22 = ((int32_t)*(int8_t *)(*(uint64_u *)(v19 + ((uint64_t)v21 >> 12 << 3)) + (v21 & 0xfff)) << 7) | ((uint32_t)((int32_t)v20 >> 1) & 0x7f);
        a1->f0x8_32 = v18 + 2;
        a1->f0x12_16 = v22;
        return;
    }
    a1->f0x8_32 = v18 + 1;
    a1->f0x12_16 = (uint16_t)((uint32_t)v20 >> 1);
    return;
}
