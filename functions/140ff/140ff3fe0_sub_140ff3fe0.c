/* sub_140ff3fe0 @ 0x140ff3fe0
 * 70 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518908 g_142518908 read|write 4
 *   0x142518910 g_142518910 read|write 8
 *   0x142518918 g_142518918 read|write 8
 * interface:
 *   signature: void sub_140ff3fe0(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x228_64 */

struct s_140ff3fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct class_3536 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3fe0_32) == 560, "");

// 0x140ff3fe0 sub_140ff3fe0 (70 bytes)
void sub_140ff3fe0(struct class_141f21c18 *a1)
{
    a1->f0x228_64 = 0;
    if (*(uint64_u *)&g_142518918 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142518910 + 552) = a1;
        *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 + 1;
        *(ptr_u *)&g_142518910 = a1;
        return;
    }
    *(uint32_u *)&g_142518908 = *(uint32_u *)&g_142518908 + 1;
    *(ptr_u *)&g_142518918 = a1;
    *(ptr_u *)&g_142518910 = a1;
    return;
}
