/* sub_14138edc0 @ 0x14138edc0
 * 147 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14138edc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138edc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138edc0_1) == 48, "");

// 0x14138edc0 sub_14138edc0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_14138edc0(void *a1, struct s_14138edc0_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = a1 + (uint64_t)a2->f0x2c_32 * 48;
    *(uint64_u *)(v1 + 0x3b98) = a2->f0x0_64;
    *(uint64_u *)(v1 + 0x3ba0) = a2->f0x8_64;
    *(uint8_t *)(v1 + 0x3ba8) = a2->f0x10_8;
    *(uint8_t *)(v1 + 0x3ba9) = a2->f0x11_8;
    v2 = a2->f0x14_32;
    *(uint32_u *)(v1 + 0x3bb0) = a2->f0x18_32;
    *(uint32_u *)(v1 + 0x3bac) = v2;
    v3 = a2->f0x1c_32;
    *(uint32_u *)(v1 + 0x3bb8) = a2->f0x20_32;
    *(uint32_u *)(v1 + 0x3bb4) = v3;
    v4 = a2->f0x24_32;
    *(uint32_u *)(v1 + 0x3bc0) = a2->f0x28_32;
    *(uint32_u *)(v1 + 0x3bbc) = v4;
    *(uint32_u *)(v1 + 0x3bc4) = a2->f0x2c_32;
    return;
}
