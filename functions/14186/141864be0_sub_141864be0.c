/* sub_141864be0 @ 0x141864be0
 * 167 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141864be0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141864be0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141864be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864be0_0) == 28, "");

struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_141864be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864be0_32) == 12, "");

struct s_141864be0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864be0_33) == 12, "");

struct s_141864be0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141864be0_34) == 12, "");

// 0x141864be0 sub_141864be0 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_141864be0(struct s_141864be0_0 *a1, struct class_142091e00 *a2)
{
    void *v1, *v10;
    uint64_t v2, v4, v6, v8, v12;
    uint32_t v3, v5, v7;
    int64_t v9;
    struct s_141864be0_33 *v11;
    struct s_141864be0_34 *v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = a2->f0x8_32;
    if (v3 != (uint32_t)(((uint64_t)v1 - v2) >> 3) - 1) {
        *(uint64_u *)(v2 + ((uint64_t)v3 << 3)) = *(uint64_u *)(v1 - 8);
    }
    a1->f0x8_64 = a1->f0x8_64 - 8;
    a2->f0x8_32 = 0xffffffff;
    v4 = a1->f0x0_64;
    if (v3 < (uint32_t)((a1->f0x8_64 - v4) >> 3)) {
        *(uint32_u *)(*(uint64_u *)(v4 + ((uint64_t)v3 << 3)) + 8) = v3;
    }
    v5 = a1->f0x18_32;
    if (v3 >= v5) {
        v6 = v5;
    } else {
        v7 = v5 - 1;
        a1->f0x18_32 = v7;
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64 - v8;
        if (v7 >= (uint32_t)((uint64_t)v9 >> 3)) {
            v6 = v9 >> 3;
        } else {
            v10 = (void *)(v8 + ((uint64_t)v3 << 3));
            v11 = *(ptr_u *)v10;
            v12 = (uint64_t)v7 << 3;
            v13 = *(ptr_u *)(v12 + v8);
            *(ptr_u *)v10 = v13;
            v6 = a1->f0x0_64;
            *(ptr_u *)(v12 + v6) = v11;
            v11->f0x8_32 = v7;
            v13->f0x8_32 = v3;
        }
    }
    return v6;
}
