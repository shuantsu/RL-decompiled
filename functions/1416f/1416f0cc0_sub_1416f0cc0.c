/* sub_1416f0cc0 @ 0x1416f0cc0
 * 200 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f0cf6 sub_1416f0b50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536a10 g_142536a10 read 16
 * interface:
 *   signature: i64@rax sub_1416f0cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f0cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0cc0_0) == 12, "");

struct s_1416f0cc0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1416f0cc0_16 * */
    uint64_t f0x18_64; /* struct s_1416f0cc0_32 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0cc0_16) == 44, "");

struct s_1416f0cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416f0cc0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0cc0_32) == 24, "");

// 0x1416f0cc0 sub_1416f0cc0 (200 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f0cc0(struct s_1416f0cc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1416f0cc0_16 *v1;
    int64_t v2, v3;
    int32_t v4, v5;
    struct s_1416f0cc0_16 *v6;
    uint64_t v7;
    uint128_t local_18;

    if (a2 == 0) {
        *(uint64_u *)a3 = a2;
        return 0;
    }
    local_18 = *(uint128_u *)&g_142536a10;
    v1 = (struct s_1416f0cc0_16 *)sub_1416f0b50(&local_18, a2);
    v2 = a1->f0x0_64;
    v3 = v1->f0x20_64;
    if (v2 < v3) {
        *(uint64_u *)a3 = 0;
        return (uint64_t)v1;
    }
    if (v2 <= v3) {
        v4 = a1->f0x8_32;
        v5 = v1->f0x28_32;
        if (v4 < v5 || (v4 > v5) < 0) {
            *(uint64_u *)a3 = 0;
            return (uint64_t)v1;
        }
    }
    v6 = (struct s_1416f0cc0_16 *)v1->f0x10_64;
    if ((void *)v6 == v1) {
        v7 = v1->f0x8_64;
        *(ptr_u *)a3 = v1;
        return v7;
    }
    *(uint128_u *)((void *)v6 + 32) = *(uint128_u *)&v1->f0x20_64;
    v6->f0x8_64 = v1->f0x8_64;
    v6->f0x0_64 = v1->f0x0_64;
    v6->f0x18_64 = v1->f0x18_64;
    *(ptr_u *)(v1->f0x18_64 + 16) = v6;
    *(ptr_u *)a3 = v1;
    return (uint64_t)v6;
}
