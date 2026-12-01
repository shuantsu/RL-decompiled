/* class_142054740::vf22 @ 0x141645340
 * name: class_142054740::vf22 (vtable); C name class_142054740__vf22
 * 40 bytes, 4 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054740 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf22(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645340_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645340_1) == 104, "");

struct s_141645340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645340_32) == 124, "");

// 0x141645340 class_142054740__vf22 (40 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf22(uint64_t a1, struct s_141645340_1 *a2)
{
    struct s_141645340_32 *v1;

    v1 = (struct s_141645340_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 <= 11) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            return a2->f0x60_64 != 0;
        }
    }
    return 0;
}
