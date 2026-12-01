/* sub_141386700 @ 0x141386700
 * 74 bytes, 4 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141386700(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17192];
    uint64_t f0x4328_64; /* struct s_141386700_32 * */
    uint64_t f0x4330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386700_0) == 17208, "");

struct s_141386700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141386700_32 * */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386700_32) == 176, "");

// 0x141386700 sub_141386700 (74 bytes)
// likely: the result (heuristic)
int32_t sub_141386700(struct s_141386700_0 *a1)
{
    struct s_141386700_32 *v1, *v2;

    v1 = (struct s_141386700_32 *)a1->f0x4328_64;
    while (v1 != NULL) {
        v2 = (struct s_141386700_32 *)v1->f0x90_64;
        v1->f0xa8_64 = 0;
        v1->f0xa0_64 = 0;
        v1->f0x98_64 = 0;
        v1->f0x90_64 = 0;
        v1 = v2;
    }
    a1->f0x4328_64 = 0;
    a1->f0x4330_64 = 0;
    return 0;
}
