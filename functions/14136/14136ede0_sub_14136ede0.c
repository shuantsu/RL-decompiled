/* sub_14136ede0 @ 0x14136ede0
 * 49 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14136ede0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h */

struct s_14136ede0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3702 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ede0_0) == 272, "");

// 0x14136ede0 sub_14136ede0 (49 bytes)
// likely: the result (heuristic)
struct s_14136ede0_0 *sub_14136ede0(struct s_14136ede0_0 *a1, void *a2, struct class_142008a50 *a3)
{
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x18_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x108_64 = 0;
    return a1;
}
