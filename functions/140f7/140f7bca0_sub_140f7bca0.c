/* sub_140f7bca0 @ 0x140f7bca0
 * 82 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7bcbc sub_140f4b720
 *   0x140f7bcc6 sub_1403378d0
 *   0x140f7bce4 sub_1403c4d50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1425177d0 g_1425177d0 write 8
 *   0x1425177d8 g_1425177d8 read|write 4
 * interface:
 *   signature: i64@rax sub_140f7bca0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f7bca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7bca0_32) == 104, "");

// 0x140f7bca0 sub_140f7bca0 (82 bytes)
// likely: the result (heuristic)
struct s_1403c4d50_1 *sub_140f7bca0(struct s_1403c4d50_1 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425177d8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425177d8 = v1 | 1;
        *(uint64_u *)&g_1425177d0 = sub_1403378d0(sub_140f4b720(), 0);
    }
    sub_1403c4d50(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96) + 8, a1);
    return a1;
}
