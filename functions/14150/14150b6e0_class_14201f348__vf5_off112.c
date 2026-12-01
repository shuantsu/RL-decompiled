/* class_14201f348::vf5_off112 @ 0x14150b6e0
 * name: class_14201f348::vf5_off112 (vtable); C name class_14201f348__vf5_off112
 * 18 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201f348 (slot 5 of its table at +0x70, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 5 of 0x14201f478 vtable_14201f478 [code]
 * interface:
 *   signature: i64@rax class_14201f348__vf5_off112(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150b6e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14150b6e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b6e0_0) == 16, "");

struct s_14150b6e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150b6e0_16) == 124, "");

// 0x14150b6e0 class_14201f348__vf5_off112 (18 bytes)
// likely: the result (heuristic)
uint64_t class_14201f348__vf5_off112(struct s_14150b6e0_0 *a1)
{
    struct s_14150b6e0_16 *v1;

    v1 = (struct s_14150b6e0_16 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x78_32 == 0);
}
