/* class_1420a1288::vf2_off40 @ 0x1419397e0
 * name: class_1420a1288::vf2_off40 (vtable); C name class_1420a1288__vf2_off40
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1288 (slot 2 of its table at +0x28, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a12c0 vtable_1420a12c0 [code]
 * interface:
 *   signature: i64@rax class_1420a1288__vf2_off40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419397e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1419397e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397e0_32) == 128, "");

struct s_1419397e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419397e0_33) == 648, "");

// 0x1419397e0 class_1420a1288__vf2_off40 (16 bytes)
// likely: the result (heuristic)
uint64_t class_1420a1288__vf2_off40(void *a1)
{
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1 - 32) + 120) + 640);
}
