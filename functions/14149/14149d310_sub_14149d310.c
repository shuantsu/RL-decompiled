/* sub_14149d310 @ 0x14149d310
 * 147 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d33c (indirect)
 *   0x14149d350 sub_1413742b0
 *   0x14149d35c sub_1413742b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14149d310(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149d310_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[1];
    uint16_t f0x62_16;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d310_0) == 132, "");

// 0x14149d310 sub_14149d310 (147 bytes)
// likely: the result (heuristic)
struct s_14149d310_0 *sub_14149d310(struct s_14149d310_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 15)(v1, a1) /* likely */;
    a1->f0x20_32 = 1;
    sub_1413742b0((void *)a1 + 40, v2);
    sub_1413742b0((void *)a1 + 56, v2);
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x60_8 = 0;
    a1->f0x62_16 = 0;
    a1->f0x58_32 = 0xff000000;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x68_32 = 1;
    return a1;
}
