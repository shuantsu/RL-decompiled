/* sub_141383240 @ 0x141383240
 * 99 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383268 sub_1413c4ca0
 *   0x14138328d sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg
 * interface:
 *   signature: i64@rax sub_141383240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141383240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141383240_32 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383240_0) == 52, "");

struct s_141383240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383240_32) == 28, "");

// 0x141383240 sub_141383240 (99 bytes)
// likely: the result (heuristic)
struct s_141383240_0 *sub_141383240(struct s_141383240_0 *a1, struct s_1413c4ca0_0 *a2)
{
    struct s_141383240_32 *v1;
    uint32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = (struct s_141383240_32 *)sub_1413c4ca0(a2, &g_141f45ceb, 0, 0);
    v1->f0x18_32 = v1->f0x18_32 + 1;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = (uint64_t)v1;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2;
    if (v2 == 0) {
        sub_1413c5580(v1);
    }
    a1->f0x30_32 = 0;
    return a1;
}
