/* sub_1411e6560 @ 0x1411e6560
 * 61 bytes, 7 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e6560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e6560_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e6560_32) == 16, "");

struct s_1411e6560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411e6560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e6560_33) == 16, "");

// 0x1411e6560 sub_1411e6560 (61 bytes)
// likely: the result (heuristic)
int32_t sub_1411e6560(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1411e6560_33 *v1;

    v1 = (struct s_1411e6560_33 *)a5;
    if (a1 != NULL) {
        *(uint64_u *)a1 = *(uint64_u *)v1->f0x0_64;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = *(uint64_u *)(v1->f0x8_64 + 8);
        *(uint32_u *)a3 = *(uint32_u *)v1->f0x8_64;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v1->f0x0_64;
    }
    return 1;
}
