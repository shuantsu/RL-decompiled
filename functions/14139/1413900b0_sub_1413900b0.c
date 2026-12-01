/* sub_1413900b0 @ 0x1413900b0
 * 201 bytes, 13 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413900b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413900b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[15256];
    uint64_t f0x3b98_64;
    uint64_t f0x3ba0_64;
    uint8_t _pad_0x3ba8[28];
    uint32_t f0x3bc4_32;
    uint64_t f0x3bc8_64;
    uint64_t f0x3bd0_64;
    uint8_t _pad_0x3bd8[28];
    uint32_t f0x3bf4_32;
    uint64_t f0x3bf8_64;
    uint64_t f0x3c00_64;
    uint8_t _pad_0x3c08[28];
    uint32_t f0x3c24_32;
    uint64_t f0x3c28_64;
    uint64_t f0x3c30_64;
    uint8_t _pad_0x3c38[28];
    uint32_t f0x3c54_32;
    uint64_t f0x3c58_64;
    uint64_t f0x3c60_64;
    uint8_t _pad_0x3c68[28];
    uint32_t f0x3c84_32;
    uint64_t f0x3c88_64;
    uint64_t f0x3c90_64;
    uint8_t _pad_0x3c98[28];
    uint32_t f0x3cb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413900b0_0) == 15544, "");

struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413900b0 sub_1413900b0 (201 bytes)
// likely: the result (heuristic)
int32_t sub_1413900b0(struct s_1413900b0_0 *a1, struct class_142010d80 *a2)
{
    if (a1->f0x3b98_64 == (uint64_t)a2) {
        a1->f0x3b98_64 = 0;
        a1->f0x3ba0_64 = 0;
        a1->f0x3bc4_32 = 0xffffffff;
    }
    if (a1->f0x3bc8_64 == (uint64_t)a2) {
        a1->f0x3bc8_64 = 0;
        a1->f0x3bd0_64 = 0;
        a1->f0x3bf4_32 = 0xffffffff;
    }
    if (a1->f0x3bf8_64 == (uint64_t)a2) {
        a1->f0x3bf8_64 = 0;
        a1->f0x3c00_64 = 0;
        a1->f0x3c24_32 = 0xffffffff;
    }
    if (a1->f0x3c28_64 == (uint64_t)a2) {
        a1->f0x3c28_64 = 0;
        a1->f0x3c30_64 = 0;
        a1->f0x3c54_32 = 0xffffffff;
    }
    if (a1->f0x3c58_64 == (uint64_t)a2) {
        a1->f0x3c58_64 = 0;
        a1->f0x3c60_64 = 0;
        a1->f0x3c84_32 = 0xffffffff;
    }
    if (a1->f0x3c88_64 == (uint64_t)a2) {
        a1->f0x3c88_64 = 0;
        a1->f0x3c90_64 = 0;
        a1->f0x3cb4_32 = 0xffffffff;
    }
    return 0;
}
