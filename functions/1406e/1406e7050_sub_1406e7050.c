/* sub_1406e7050 @ 0x1406e7050
 * 182 bytes, 1 blocks, 20 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1406e7050(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e7050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[572];
    uint32_t f0x23c_32;
    uint8_t _pad_0x240[24];
    uint32_t f0x258_32;
    uint64_t f0x25c_64;
    uint32_t f0x264_32;
    uint8_t _pad_0x268[4];
    uint32_t f0x26c_32;
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[12];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint32_t f0x294_32;
    uint32_t f0x298_32;
    uint32_t f0x29c_32;
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[24];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[24];
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7050_0) == 744, "");

// 0x1406e7050 sub_1406e7050 (182 bytes)
// likely: the result (heuristic)
int32_t sub_1406e7050(struct s_1406e7050_0 *a1)
{
    a1->f0x2e0_64 = 0xffffffffffffffff;
    a1->f0x2c0_64 = 0;
    a1->f0x258_32 = 0x3f800000;
    a1->f0x25c_64 = 0x3f800000;
    a1->f0x264_32 = 0x42c80000;
    a1->f0x26c_32 = 0x43160000;
    a1->f0x270_32 = 0x40800000;
    a1->f0x274_32 = 0x40400000;
    a1->f0x2a4_32 = 0x41a00000;
    a1->f0x278_32 = 0x3f800000;
    a1->f0x288_32 = 1;
    a1->f0x28c_32 = 0x3f800000;
    a1->f0x290_32 = 0x3f800000;
    a1->f0x294_32 = 0x3f800000;
    a1->f0x298_32 = 0x3f800000;
    a1->f0x29c_32 = 0x3f800000;
    a1->f0x2a0_32 = 0x3f800000;
    a1->f0x23c_32 = 1;
    return 0;
}
