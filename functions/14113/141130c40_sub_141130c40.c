/* sub_141130c40 @ 0x141130c40
 * 335 bytes, 1 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141130ce0 sub_14112e4a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141130c40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130c40_1) == 16, "");

struct s_141130c40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130c40_0) == 144, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141130c40 sub_141130c40 (335 bytes)
// likely: the result (heuristic)
int32_t sub_141130c40(struct s_141130c40_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct s_1411236e0_0 *v2;
    int32_t v3, v5, v6, v7, v8, v9;
    uint64_t v10, v11, v12, v13, v14, v15, v16;

    v1 = a5;
    v2 = (struct s_1411236e0_0 *)a2->f0x0_64;
    v3 = a3 + 8;
    a1->f0x78_32 = a3;
    a1->f0x80_64 = (uint64_t)a4;
    v4 = (int32_t)a3 >> 31;
    v5 = ((int32_t)((uint32_t)a3 - v4) >> 1) + 8;
    v6 = (int32_t)a3 / 3;
    v7 = v6 << 2;
    v8 = (int32_t)a3 / 5;
    v9 = (int32_t)((uint8_t)v4 + (uint32_t)a3) >> 8 << 2;
    sub_14112e4a0((void *)a2 + 8, (int64_t)(int32_t)((uint32_t)((uint32_t)v7 + ((uint64_t)(uint32_t)(v3 + 128) << 1)) + v9 + v8 + v6 + v5), v2);
    v10 = a2->f0x8_64;
    a1->f0x0_64 = v10;
    a1->f0x8_64 = v10;
    v11 = v10 + v3;
    a1->f0x10_64 = v11;
    a1->f0x18_64 = v11;
    v12 = v11 + v3;
    a1->f0x20_64 = v12;
    a1->f0x28_64 = v12;
    v13 = v12 + v5;
    a1->f0x88_32 = 8;
    a1->f0x30_64 = v13;
    a1->f0x38_64 = v13;
    v14 = (v13 + ((int64_t)v6 + 3)) & 0xfffffffffffffffc;
    a1->f0x40_64 = v14;
    a1->f0x48_64 = v14;
    v15 = v14 + v7;
    a1->f0x50_64 = v15;
    a1->f0x58_64 = v15;
    v16 = (v15 + ((int64_t)v8 + 3)) & 0xfffffffffffffffc;
    a1->f0x60_64 = v16;
    a1->f0x70_64 = v9 + v16;
    a1->f0x8c_32 = v1;
    a1->f0x68_64 = v16;
    return v1;
}
