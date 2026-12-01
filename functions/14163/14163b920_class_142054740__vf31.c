/* class_142054740::vf31 @ 0x14163b920
 * name: class_142054740::vf31 (vtable); C name class_142054740__vf31
 * 76 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b949 sub_1413cb900
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054740 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf31(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b920_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1413cb900_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b920_1) == 104, "");

struct s_14163b920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b920_32) == 124, "");

struct s_1413cb900_0; /* likely: accessed elsewhere (types.h) */

// 0x14163b920 class_142054740__vf31 (76 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf31(uint64_t a1, struct s_14163b920_1 *a2, void *a3)
{
    struct s_14163b920_32 *v1;
    uint64_t v2;

    v1 = (struct s_14163b920_32 *)a2->f0x28_64;
    if (v1->f0x78_32 - 17 <= 11) {
        if ((~(v1->f0x70_8 >> 5) & 1) != 0) {
            v2 = sub_1413cb900(a2->f0x60_64);
            *(uint128_u *)a3 = *(uint128_u *)v2;
            *(uint128_u *)(a3 + 16) = *(uint128_u *)(v2 + 16);
            return 1;
        }
    }
    return 0;
}
