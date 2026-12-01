/* sub_140b61b10 @ 0x140b61b10
 * 227 bytes, 21 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b61b10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61b10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b61b10_32 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint64_t f0x90_64; /* struct s_140b61b10_33 * */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61b10_0) == 156, "");

struct s_140b61b10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61b10_32) == 16, "");

struct s_140b61b10_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61b10_33) == 52, "");

// 0x140b61b10 sub_140b61b10 (227 bytes)
// likely: the result (heuristic)
int32_t sub_140b61b10(struct s_140b61b10_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1, v5, v8;
    struct s_140b61b10_32 *v2;
    int64_t v3, v7, v10;
    uint32_t v4;
    struct s_140b61b10_33 *v6;
    void *v9;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (struct s_140b61b10_32 *)a1->f0x70_64;
    v3 = 0;
    for (;;) {
        if (v2->f0x0_32 == a2) break;
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = (void *)v2 + 32;
    }
    if (v2 == NULL || v2->f0x8_8 != 1) {
        return 0;
    }
    v4 = v2->f0xc_32;
    v5 = a1->f0x98_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = (struct s_140b61b10_33 *)a1->f0x90_64;
    v7 = 0;
    while (v6->f0x0_32 != a2) {
        v7 = v7 + 1;
        if (v7 >= v5) {
            return 0;
        }
        v6 = (void *)v6 + 88;
    }
    if (v6 == NULL || v6->f0x20_8 != 3) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (void *)v6->f0x28_64;
    v10 = 0;
    while (*(uint32_u *)v9 != v4) {
        v10 = v10 + 1;
        if (v10 >= v8) {
            return 0;
        }
        v9 = v9 + 12;
    }
    *(uint32_u *)a3 = v4;
    return 1;
}
