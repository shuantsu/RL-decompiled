/* sub_141613db0 @ 0x141613db0
 * 154 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613df8 sub_141622670
 *   0x141613e06 sub_1413c5580
 *   0x141613e16 sub_14157ac90
 *   0x141613e2d sub_14157ac90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141613db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613db0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613db0_0) == 32, "");

struct s_141613db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613db0_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14157ac90_1 * */
    uint8_t _pad_0x1b8[208];
    uint64_t f0x288_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613db0_1) == 656, "");

struct s_141613db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141613db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613db0_32) == 512, "");

struct s_141613db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613db0_33) == 92, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141613db0 sub_141613db0 (154 bytes)
// likely: the result (heuristic)
struct s_141613db0_0 *sub_141613db0(struct s_141613db0_0 *a1, struct s_141613db0_1 *a2)
{
    struct s_141613db0_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = *(ptr_u *)(a2->f0x10_64 + 504);
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = (void *)v1 + 64;
    shadow_0 = (uint64_t)v2;
    sub_141622670((void *)a1 + 16, &shadow_0);
    v3 = v1->f0x58_32;
    v1->f0x58_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    sub_14157ac90((void *)a1 + 8, a2->f0x288_64);
    if (a1->f0x8_64 == 0) {
        sub_14157ac90((void *)a1 + 8, a2->f0x1b0_64);
    }
    return a1;
}
