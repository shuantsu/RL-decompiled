/* sub_1413c5610 @ 0x1413c5610
 * 186 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5629 sub_1413740e0
 *   0x1413c5636 sub_141376010
 *   0x1413c565d (indirect)
 *   0x1413c5681 sub_1413c4fb0
 *   0x1413c56bc (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c5610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint64_t f0x10_64; /* struct s_1413c5610_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5610_0) == 36, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c5610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5610_32) == 28, "");

// 0x1413c5610 sub_1413c5610 (186 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c5610(struct s_1413c5610_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v10;
    uint32_t v3, v9;
    uint64_t v5;
    struct s_1413c5610_32 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_141376010(sub_1413740e0(&shadow_1, a1->f0x0_64, a1->f0x20_32), &shadow_0);
    v1 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = shadow_0 & 0xfffffffffffffffc;
    v6 = (struct s_1413c5610_32 *)sub_1413c4fb0(a1->f0x8_64, v5 + 12, *(uint64_u *)v5 & 0x7fffffffffffffff);
    if ((uint64_t)v6 != a1->f0x8_64 + 64) {
        a1->f0x10_64 = (uint64_t)v6;
        if ((void *)v6 != a1) {
            v6->f0x18_32 = v6->f0x18_32 + 1;
        }
    }
    v7 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v8 = v7 + 8;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v8 = v9 - 1;
    if (v9 == 1) {
        v10 = *(ptr_u *)&g_14251f348;
        v6 = (struct s_1413c5610_32 *)VCALL(v10, 12)(v10, v7) /* likely */;
    }
    return (uint64_t)v6;
}
