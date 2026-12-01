/* sub_1416de100 @ 0x1416de100
 * 239 bytes, 34 blocks, 80 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416de100(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416de100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de100_32) == 96, "");

struct s_1416de100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de100_33) == 96, "");

// 0x1416de100 sub_1416de100 (239 bytes)
// likely: the result (heuristic)
int32_t sub_1416de100(void *a1, void *a2)
{
    struct s_1416de100_32 *v1;
    struct s_1416de100_33 *v2;
    void *v3, *v5, *v7, *v8, *v9, *v11;
    uint64_t v4, v6, v10, v12;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = (void *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(v3 + v4) != 0);
    }
    v5 = (void *)v2->f0x18_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v5 + v6) != 0);
    }
    if (v4 != v6) {
        return v6 > v4 ? (uint32_t)1 : 0xffffffff;
    }
    v7 = (void *)v1->f0x28_64;
    if (v7 == NULL) {
        v4 = 0;
    } else {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(v7 + v4) != 0);
    }
    v8 = (void *)v2->f0x28_64;
    if (v8 == NULL) {
        v6 = 0;
    } else {
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v8 + v6) != 0);
    }
    if (v4 != v6) {
        return v6 > v4 ? (uint32_t)1 : 0xffffffff;
    }
    v9 = (void *)v1->f0x8_64;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = 0xffffffffffffffff;
        do {
            v10 = v10 + 1;
        } while (*(uint8_t *)(v9 + v10) != 0);
    }
    v11 = (void *)v2->f0x8_64;
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = 0xffffffffffffffff;
        do {
            v12 = v12 + 1;
        } while (*(uint8_t *)(v11 + v12) != 0);
    }
    if (v10 == v12) {
        return (int32_t)v2->f0x5c_32 > (int32_t)v1->f0x5c_32 ? (uint32_t)1 : 0xffffffff;
    }
    return v12 > v10 ? (uint32_t)1 : 0xffffffff;
}
