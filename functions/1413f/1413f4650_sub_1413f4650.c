/* sub_1413f4650 @ 0x1413f4650
 * 26 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413f4650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4650_0) == 77, "");

// 0x1413f4650 sub_1413f4650 (26 bytes)
// likely: the result (heuristic)
int32_t sub_1413f4650(struct s_1413f4650_0 *a1)
{
    a1->f0x4c_8 = a1->f0x4c_8 & 0xe0;
    a1->f0x44_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0xffffffff;
    return 0;
}
