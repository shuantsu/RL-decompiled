/* sub_14104e5f0 @ 0x14104e5f0
 * 35 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14104e5f0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e5f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104e5f0_32 * */
    uint64_t f0x8_64; /* struct s_14104e5f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e5f0_32) == 16, "");

struct s_14104e5f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e5f0_33) == 220, "");

// 0x14104e5f0 sub_14104e5f0 (35 bytes)
// likely: that there is no result (heuristic)
void sub_14104e5f0(void *a1)
{
    struct s_14104e5f0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    while (v1 != NULL) {
        v2 = v1->f0x8_64 + 216;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        v1 = (struct s_14104e5f0_32 *)v1->f0x0_64;
    }
    return;
}
