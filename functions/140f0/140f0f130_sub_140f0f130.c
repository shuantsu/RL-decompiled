/* sub_140f0f130 @ 0x140f0f130
 * 104 bytes, 10 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f0f130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0f130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0f130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f130_0) == 132, "");

struct s_140f0f130_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f130_1) == 12, "");

struct s_140f0f130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f130_32) == 88, "");

struct s_140f0f130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f130_33) == 88, "");

// 0x140f0f130 sub_140f0f130 (104 bytes)
// likely: the result (heuristic)
int32_t sub_140f0f130(struct s_140f0f130_0 *a1, struct s_140f0f130_1 *a2)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x78_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    if (v1 == v2) {
        return 0;
    }
    v3 = (void *)a2->f0x0_64;
    v4 = (uint64_t)v3 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    v5 = *(uint64_u *)(*(uint64_u *)v1 + 80);
    if ((uint64_t)v3 >= v4) {
        return 1;
    }
    v6 = v3;
    for (;;) {
        if (*(uint64_u *)v6 == v5) {
            if ((uint32_t)(((uint64_t)v6 - (uint64_t)v3) >> 3) == -1) break;
            v1 = v1 + 8;
            if (v1 == v2) {
                return 0;
            }
            v6 = v3;
            v5 = *(uint64_u *)(*(uint64_u *)v1 + 80);
        } else {
            v6 = v6 + 8;
            if ((uint64_t)v6 >= v4) break;
        }
    }
    return 1;
}
