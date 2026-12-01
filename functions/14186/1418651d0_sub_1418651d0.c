/* sub_1418651d0 @ 0x1418651d0
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418651d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418651d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418651d0_32) == 12, "");

struct s_1418651d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418651d0_33) == 12, "");

// 0x1418651d0 sub_1418651d0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1418651d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_1418651d0_32 *v3;
    uint64_t v4;
    struct s_1418651d0_33 *v5;

    v1 = *(ptr_u *)a1;
    v2 = v1 + ((uint64_t)a2 << 3);
    v3 = *(ptr_u *)v2;
    v4 = (uint64_t)a3 << 3;
    v5 = *(ptr_u *)(v1 + v4);
    *(ptr_u *)v2 = v5;
    *(ptr_u *)(v4 + *(uint64_u *)a1) = v3;
    v3->f0x8_32 = a3;
    v5->f0x8_32 = a2;
    return;
}
