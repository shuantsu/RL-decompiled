/* sub_14140b150 @ 0x14140b150
 * 413 bytes, 1 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140b192 sub_141470be0
 *   0x14140b1bd sub_141470be0
 *   0x14140b1ec sub_141470be0
 *   0x14140b21b sub_141470be0
 *   0x14140b24a sub_141470be0
 *   0x14140b274 sub_141470be0
 *   0x14140b2c8 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14140b150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3216];
    uint64_t f0xc90_64;
    uint8_t _pad_0xc98[8];
    uint64_t f0xca0_64;
    uint8_t _pad_0xca8[6296];
    uint64_t f0x2540_64; /* pointer */
    uint64_t f0x2548_64; /* pointer */
    uint64_t f0x2550_64; /* pointer */
    uint8_t _pad_0x2558[4160];
    uint64_t f0x3598_64;
    uint64_t f0x35a0_64; /* pointer */
    uint32_t f0x35a8_32;
    uint8_t f0x35ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b150_0) == 13741, "");

// 0x14140b150 sub_14140b150 (413 bytes)
// likely: the result (heuristic)
struct s_14140b150_0 *sub_14140b150(struct s_14140b150_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v4;
    uint32_t v2;

    sub_141470be0(a1, 3, a3, 3, (void *)a1 + 64, 2048);
    sub_141470be0((void *)a1 + 2112, 9, a3, 9, (void *)a1 + 2176, 1024);
    v1 = (void *)a1 + 3200;
    v2 = a3 + 2;
    sub_141470be0(v1, 1, v2, 1, (void *)a1 + 3264, 2048);
    v3 = (void *)a1 + 5312;
    sub_141470be0(v3, 1, v2, 1, (void *)a1 + 5376, 2048);
    v4 = (void *)a1 + 7424;
    sub_141470be0(v4, 1, v2, 1, (void *)a1 + 7488, 2048);
    sub_141470be0((void *)a1 + 9560, 1, a3, a4, (void *)a1 + 9624, 4096);
    a1->f0x3598_64 = 0;
    a1->f0x35a0_64 = (uint64_t)a2;
    a1->f0x35a8_32 = a3;
    a1->f0x35ac_8 = 1;
    a1->f0x2540_64 = (uint64_t)v1;
    a1->f0x2548_64 = (uint64_t)v3;
    a1->f0x2550_64 = (uint64_t)v4;
    memset(a1->f0xc90_64, 0, a1->f0xca0_64) /* likely */;
    return a1;
}
