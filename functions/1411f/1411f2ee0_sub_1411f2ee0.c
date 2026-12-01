/* sub_1411f2ee0 @ 0x1411f2ee0
 * 8 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f2ee0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f2ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2ee0_0) == 16, "");

struct s_1411f2ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f2ee0_32) == 20, "");

// 0x1411f2ee0 sub_1411f2ee0 (8 bytes)
// likely: that there is no result (heuristic)
void sub_1411f2ee0(struct s_1411f2ee0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64 + 16;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}
