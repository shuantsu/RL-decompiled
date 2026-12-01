/* sub_14146a320 @ 0x14146a320
 * 141 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146a335 sub_1413d2170
 *   0x14146a349 sub_141491e40
 *   0x14146a36c sub_1413c4fb0
 *   0x14146a397 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14146a320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146a320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491e40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a320_0) == 232, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141491e40_0; /* likely: accessed elsewhere (types.h) */

struct s_14146a320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146a320_32) == 28, "");

// 0x14146a320 sub_14146a320 (141 bytes)
// likely: the result (heuristic)
void *sub_14146a320(struct s_14146a320_0 *a1, void *a2)
{
    struct s_1413c4fb0_0 *v1;
    uint64_t v2;
    struct s_14146a320_32 *v3;
    void *v4, *v5, *v7;
    uint32_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413c4fb0_0 *)sub_1413d2170(a1);
    v2 = *(uint64_u *)sub_141491e40(a1->f0xe0_64, &shadow_0) & 0xfffffffffffffffc;
    v3 = (struct s_14146a320_32 *)sub_1413c4fb0(v1, v2 + 12, *(uint64_u *)v2 & 0x7fffffffffffffff);
    *(ptr_u *)a2 = v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 - 1;
    if (v6 == 1) {
        v7 = *(ptr_u *)&g_14251f348;
        VCALL(v7, 12)(v7, v4) /* likely */;
    }
    return a2;
}
