/* sub_1413c57d0 @ 0x1413c57d0
 * 174 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c57ec sub_1413740e0
 *   0x1413c57f9 sub_141376100
 *   0x1413c5820 (indirect)
 *   0x1413c5847 sub_1413c4fb0
 *   0x1413c586c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c57d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c57d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c57d0_32) == 36, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c57d0 sub_1413c57d0 (174 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413c57d0(void *a1)
{
    struct s_1413c57d0_32 *v1;
    void *v2, *v3, *v5, *v7, *v8, *v9, *v11;
    uint32_t v4, v10;
    uint64_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a1;
    sub_141376100(sub_1413740e0(&shadow_1, v1->f0x0_64, v1->f0x20_32), &shadow_0);
    v2 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    v6 = shadow_0 & 0xfffffffffffffffc;
    v7 = (void *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a1 + 8), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
    v8 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    return v7;
}
