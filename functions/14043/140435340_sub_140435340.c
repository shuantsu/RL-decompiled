/* sub_140435340 @ 0x140435340
 * 345 bytes, 1 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf290, unwind sub_1419bf2a0, unwind sub_1419bf2b0, unwind sub_1419bf2d0, unwind sub_1419bf2f0, unwind sub_1419bf310, unwind sub_1419bf330
 * calls:
 *   0x1404353a7 class_141bf0010::class_141bf0010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b91230 g_141b91230 stored
 * interface:
 *   signature: i64@rax sub_140435340(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140435340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_140435340_0 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[72];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435340_0) == 380, "");

// 0x140435340 sub_140435340 (345 bytes)
// likely: the result (heuristic)
struct s_140435340_0 *sub_140435340(struct s_140435340_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a5;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = a1->f0x30_32 & 0xfffffffe;
    a1->f0x38_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_141b91230;
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = v1;
    class_141bf0010__ctor((struct class_141bf0010 *)((uint64_t)a1 + 96));
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = a2;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    v2 = a1->f0x158_32;
    v3 = (((v1 != 0 ? 0 : a3) ^ v2) & 1) ^ v2;
    a1->f0x158_32 = (((a4 << 1) ^ v3) & 2) ^ v3;
    a1->f0x15c_32 = 0xbf800000;
    a1->f0x160_32 = 0x3f800000;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0xffffffff;
    return a1;
}
