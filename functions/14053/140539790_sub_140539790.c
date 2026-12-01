/* sub_140539790 @ 0x140539790
 * 31 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140539790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140539790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140539790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539790_0) == 24, "");

struct s_140539790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539790_1) == 28, "");

struct s_140539790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539790_32) == 120, "");

// 0x140539790 sub_140539790 (31 bytes)
// likely: the result (heuristic)
struct s_140539790_1 *sub_140539790(struct s_140539790_0 *a1, struct s_140539790_1 *a2)
{
    struct s_140539790_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140539790_32 *)a1->f0x10_64;
    v2 = v1->f0x6c_64;
    v3 = v1->f0x74_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)v1 + 92);
    a2->f0x10_64 = v2;
    a2->f0x18_32 = v3;
    return a2;
}
