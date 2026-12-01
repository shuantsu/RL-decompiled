/* sub_141469c80 @ 0x141469c80
 * 28 bytes, 2 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405b0510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141469c80(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141469c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469c80_0) == 232, "");

struct s_141469c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1405b0510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469c80_32) == 224, "");

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

// 0x141469c80 sub_141469c80 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_141469c80(struct s_141469c80_0 *a1)
{
    struct s_1405b0510_0 *v1;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 != NULL) {
        return sub_1405b0510(v1);
    }
    return 0xffffffffffffffff;
}
