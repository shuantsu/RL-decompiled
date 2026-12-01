/* sub_140b61560 @ 0x140b61560
 * 213 bytes, 19 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140b61560(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61560_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b61560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b61560_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61560_0) == 140, "");

struct s_140b61560_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* struct s_140b61560_34 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61560_32) == 52, "");

struct s_140b61560_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61560_33) == 8, "");

struct s_140b61560_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61560_34) == 12, "");

// 0x140b61560 sub_140b61560 (213 bytes)
// likely: the result (heuristic)
void *sub_140b61560(struct s_140b61560_0 *a1, void *a2, uint32_t a3)
{
    struct s_140b61560_32 *v1;
    int32_t v2, v3, v7, v10;
    struct s_140b61560_33 *v4;
    int64_t v5, v9;
    uint32_t v6;
    struct s_140b61560_34 *v8;

    if ((int32_t)a1->f0x88_32 < 1) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v1 = (struct s_140b61560_32 *)a1->f0x80_64;
    v2 = 0;
    do {
        if (v1->f0x0_32 != a3) goto continue_140b615fd;
        v3 = a1->f0x78_32;
        if (v3 < 1) goto continue_140b615fd;
        v4 = (struct s_140b61560_33 *)(a1->f0x70_64 + 16);
        v5 = 0;
        do {
            if (*(uint32_u *)((void *)v4 - 8) != a3) goto continue_140b615f1;
            if (v1->f0x20_8 != 3) {
                *(uint64_u *)a2 = 0;
                return a2;
            }
            if (v4->f0x0_8 != 1) {
                v6 = 0;
            } else {
                v6 = v4->f0x4_32;
            }
            v7 = v1->f0x30_32;
            if (v7 < 1) goto continue_140b615f1;
            v8 = (struct s_140b61560_34 *)v1->f0x28_64;
            v9 = 0;
            do {
                if (v8->f0x0_32 == v6) {
                    *(uint64_u *)a2 = v8->f0x4_64;
                    return a2;
                }
                v9 = v9 + 1;
                v8 = (void *)v8 + 12;
            } while (v9 < v7);
        continue_140b615f1:
            v5 = v5 + 1;
            v4 = (void *)v4 + 40;
        } while (v5 < v3);
    continue_140b615fd:
        v10 = v2 + 1;
        v1 = (void *)v1 + 88;
        v2 = v10;
    } while (v2 < (int32_t)a1->f0x88_32);
    *(uint64_u *)a2 = 0;
    return a2;
}
