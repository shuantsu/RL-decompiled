/* sub_141096710 @ 0x141096710
 * 46 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141096710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[16];
    uint8_t f0x10c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096710_0) == 269, "");

// 0x141096710 sub_141096710 (46 bytes)
// likely: that there is no result (heuristic)
void sub_141096710(struct s_141096710_0 *a1, void *a2, void *a3)
{
    *(uint8_t *)a2 = (a1->f0x10c_8 >> 2) & 1;
    if ((a1->f0x10c_8 & 4) == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    *(uint32_u *)a3 = a1->f0xf8_32;
    return;
}
