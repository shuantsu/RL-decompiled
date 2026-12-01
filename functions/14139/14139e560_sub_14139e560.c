/* sub_14139e560 @ 0x14139e560
 * 34 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14139e560(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139e560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14139e560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e560_1) == 16, "");

struct s_14139e560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3608];
    uint64_t f0xe18_64; /* struct s_14139e560_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e560_0) == 3616, "");

// 0x14139e560 sub_14139e560 (34 bytes)
// likely: that there is no result (heuristic)
void sub_14139e560(struct s_14139e560_0 *a1, struct s_14139e560_1 *a2)
{
    if (a2->f0x0_64 == 0) {
        a2->f0x0_64 = a1->f0xe18_64;
        a2->f0x8_64 = (uint64_t)&a1->f0xe18_64;
        *(ptr_u *)(a1->f0xe18_64 + 8) = a2;
        a1->f0xe18_64 = (uint64_t)a2;
    }
    return;
}
