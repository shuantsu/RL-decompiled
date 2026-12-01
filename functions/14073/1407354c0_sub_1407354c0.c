/* sub_1407354c0 @ 0x1407354c0
 * 18 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1407354c0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407354c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1407354c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407354c0_0) == 224, "");

struct s_1407354c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1260];
    uint32_t f0x4ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407354c0_32) == 1264, "");

// 0x1407354c0 sub_1407354c0 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1407354c0(struct s_1407354c0_0 *a1)
{
    *(uint32_u *)(a1->f0xd8_64 + 1260) = 1;
    return;
}
