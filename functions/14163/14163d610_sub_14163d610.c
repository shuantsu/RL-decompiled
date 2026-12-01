/* sub_14163d610 @ 0x14163d610
 * 28 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163d610(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163d610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d610_0) == 32, "");

struct s_14163d610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d610_32) == 344, "");

// 0x14163d610 sub_14163d610 (28 bytes)
// likely: the result (heuristic)
void *sub_14163d610(struct s_14163d610_0 *a1)
{
    struct s_14163d610_32 *v1;

    v1 = (struct s_14163d610_32 *)a1->f0x18_64;
    if (v1->f0x150_64 == 0) {
        return NULL;
    }
    return *(ptr_u *)v1->f0x148_64;
}
