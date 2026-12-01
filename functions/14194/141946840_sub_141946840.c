/* sub_141946840 @ 0x141946840
 * 60 bytes, 5 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141946840(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141946840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136116];
    uint64_t f0x213c0_64;
    uint64_t f0x213c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141946840_0) == 136144, "");

// 0x141946840 sub_141946840 (60 bytes)
// likely: that there is no result (heuristic)
void sub_141946840(struct s_141946840_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x8_32 + 1;
    a1->f0x8_32 = v1;
    if (v1 <= -1) {
        v2 = (void *)a1 + 12;
        v3 = 0x4273;
        do {
            *(uint32_u *)v2 = 0xffffffff;
            *(uint32_u *)(v2 + 4) = 0;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
        a1->f0x8_32 = 1;
    }
    a1->f0x213c8_64 = a1->f0x213c0_64;
    return;
}
