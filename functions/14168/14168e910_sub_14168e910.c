/* sub_14168e910 @ 0x14168e910
 * 79 bytes, 5 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14168e910(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168d6c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14168e910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[228];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64; /* struct s_14168e910_33 * */
    uint8_t _pad_0x1a8[128];
    uint64_t f0x228_64; /* struct s_14168e910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e910_0) == 560, "");

struct s_14168e910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e910_32) == 52, "");

struct s_14168e910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e910_33) == 80, "");

// 0x14168e910 sub_14168e910 (79 bytes)
// likely: the result (heuristic)
int32_t sub_14168e910(struct s_14168e910_0 *a1)
{
    struct s_14168e910_32 *v1;
    struct s_14168e910_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_14168e910_32 *)a1->f0x228_64;
    if ((int32_t)a1->f0x198_32 >= 2) {
        v1->f0x30_32 = 1;
        v1->f0x28_64 = 0;
        return 0;
    }
    v2 = (struct s_14168e910_33 *)a1->f0x1a0_64;
    if (a1->f0xa0_32 >= a1->f0x188_32 - 1) {
        v3 = v2->f0x4c_32;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = v3;
        return 0;
    }
    v4 = v2->f0xc_32;
    v1->f0x28_64 = 0;
    v1->f0x30_32 = v4;
    return 0;
}
