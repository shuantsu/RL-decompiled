/* sub_141027bc0 @ 0x141027bc0
 * 22 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ffc5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141027bc0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027bc0_0) == 664, "");

// 0x141027bc0 sub_141027bc0 (22 bytes)
void sub_141027bc0(struct s_141027bc0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x290_64;
    if (v1 == NULL) {
        return;
    }
    sub_140ffc5c0(v1, a2, a3); return;
}
