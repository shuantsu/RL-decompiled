/* sub_14178c900 @ 0x14178c900
 * 334 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbd10, unwind sub_1419fbd1c, unwind sub_1419fbd2c, unwind sub_1419fbd3c, unwind sub_1419fbd4c, unwind sub_1419fbd5c, unwind sub_1419fbd6c, unwind sub_1419fbd7f (+4)
 * calls:
 *   0x14178c916 sub_14177b770
 *   0x14178c920 sub_14177b770
 *   0x14178c92a sub_14177b770
 *   0x14178c934 sub_14177b770
 *   0x14178c93e sub_14177b770
 *   0x14178c94d sub_14177b770
 *   0x14178c95a sub_14177b770
 *   0x14178c96c sub_14177b770
 *   0x14178c97e sub_14177b770
 *   0x14178c990 sub_14177b770
 *   0x14178c99d sub_14177b770
 *   0x14178c9aa sub_14177b770
 *   0x14178c9b7 sub_14177b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178c900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint16_t f0x1b4_16;
    uint8_t f0x1b6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c900_0) == 439, "");

// 0x14178c900 sub_14178c900 (334 bytes)
// likely: the result (heuristic)
struct s_14178c900_0 *sub_14178c900(struct s_14178c900_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14177b770(a1);
    sub_14177b770((void *)a1 + 24);
    sub_14177b770((void *)a1 + 48);
    sub_14177b770((void *)a1 + 72);
    sub_14177b770((void *)a1 + 96);
    sub_14177b770((void *)a1 + 120);
    sub_14177b770((void *)a1 + 144);
    sub_14177b770((void *)a1 + 168);
    sub_14177b770((void *)a1 + 192);
    sub_14177b770((void *)a1 + 216);
    sub_14177b770((void *)a1 + 240);
    sub_14177b770((void *)a1 + 264);
    sub_14177b770((void *)a1 + 288);
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x188_32 = 0;
    a1->f0x1ac_32 = 1;
    a1->f0x1b0_32 = 256;
    a1->f0x1b4_16 = 0;
    a1->f0x1b6_8 = 0;
    return a1;
}
