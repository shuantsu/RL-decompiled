/* sub_141612110 @ 0x141612110
 * 65 bytes, 3 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141612110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141612110_32 * */
    uint64_t f0x18_64; /* struct s_141612110_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612110_1) == 40, "");

struct s_141612110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141612110_32 * */
    uint64_t f0x18_64; /* struct s_141612110_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612110_0) == 40, "");

struct s_141612110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612110_32) == 28, "");

struct s_141612110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612110_33) == 36, "");

// 0x141612110 sub_141612110 (65 bytes)
// likely: the result (heuristic)
struct s_141612110_0 *sub_141612110(struct s_141612110_0 *a1, struct s_141612110_1 *a2)
{
    struct s_141612110_32 *v1;
    struct s_141612110_33 *v2;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    v1 = (struct s_141612110_32 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141612110_33 *)a2->f0x18_64;
    a1->f0x18_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
