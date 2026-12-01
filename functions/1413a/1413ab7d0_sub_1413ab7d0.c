/* sub_1413ab7d0 @ 0x1413ab7d0
 * 37 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14144d780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413ab7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ab7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab7d0_1) == 56, "");

struct s_1413ab7d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab7d0_0) == 32, "");

// 0x1413ab7d0 sub_1413ab7d0 (37 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ab7d0(struct s_1413ab7d0_0 *a1, struct s_1413ab7d0_1 *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a2->f0x18_32;
    if (v1 <= 7) {
        return (uint64_t)(v1 + 1) << ((uint8_t)a1->f0x18_64 & 0x3f);
    }
    if (v1 != 10) {
        return a2->f0x30_64;
    }
    return sub_14144d780((void *)a1 + 40, a2, a3);
}
