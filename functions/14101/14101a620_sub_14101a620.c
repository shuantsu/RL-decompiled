/* sub_14101a620 @ 0x14101a620
 * 47 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14101a620(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101a620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14101a620_1 * */
    uint8_t _pad_0x68[84];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a620_1) == 192, "");

struct s_14101a620_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14101a620_1 * */
    uint64_t f0x10_64; /* struct s_14101a620_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a620_0) == 24, "");

// 0x14101a620 sub_14101a620 (47 bytes)
void sub_14101a620(struct s_14101a620_0 *a1, struct s_14101a620_1 *a2)
{
    a2->f0xbc_32 = a2->f0xbc_32 + 1;
    a2->f0x60_64 = 0;
    if (a1->f0x10_64 != 0) {
        *(ptr_u *)(a1->f0x8_64 + 96) = a2;
        a1->f0x0_32 = a1->f0x0_32 + 1;
        a1->f0x8_64 = (uint64_t)a2;
        return;
    }
    a1->f0x0_32 = a1->f0x0_32 + 1;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
