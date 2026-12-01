/* sub_1413c5580 @ 0x1413c5580
 * 144 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c55a1 sub_1413c5580
 *   0x1413c55b8 sub_1413c4130
 *   0x1413c55ef (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c5580(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413c5580_32 * */
    uint64_t f0x10_64; /* struct s_1413c5580_0 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5580_0) == 36, "");

struct s_1413c5580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c5580_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5580_32) == 56, "");

// 0x1413c5580 sub_1413c5580 (144 bytes)
// likely: the result (heuristic)
struct s_1413c5580_0 *sub_1413c5580(struct s_1413c5580_0 *a1)
{
    struct s_1413c5580_0 *v1, *v7;
    uint32_t v2;
    void *v3, *v4, *v6;
    struct s_1413c5580_32 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413c5580_0 *)a1->f0x10_64;
    if (v1 != a1 && v1 != NULL) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1) /* likely */;
        }
    }
    v3 = (void *)(a1->f0x8_64 + 16);
    shadow_0 = (uint64_t)a1;
    sub_1413c4130(v3, &shadow_0);
    v4 = (void *)a1->f0x0_64;
    v5 = (struct s_1413c5580_32 *)a1->f0x8_64;
    if (v4 != NULL) {
        if ((a1->f0x1c_32 & 0x40000000) == 0) {
            if (a1->f0x20_32 > 15) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v4) /* likely */;
            } else {
                *(uint64_u *)v4 = v5->f0x30_64;
                v5->f0x30_64 = (uint64_t)v4;
            }
        }
        a1->f0x0_64 = 0;
    }
    v7 = (struct s_1413c5580_0 *)v5->f0x20_64;
    a1->f0x10_64 = (uint64_t)v7;
    v5->f0x20_64 = (uint64_t)a1;
    return v7;
}
