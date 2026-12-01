/* sub_141606360 @ 0x141606360
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160637a sub_141381330
 *   0x14160638c sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141606360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141606360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141606360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606360_0) == 736, "");

struct s_141606360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606360_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141606360 sub_141606360 (58 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141606360(struct s_141606360_0 *a1)
{
    uint64_t v1;
    struct s_14135f700_0 *v2;
    void *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = sub_141381330(*(uint64_u *)(a1->f0x2d8_64 + 16) + 16, &shadow_0);
    v2 = (struct s_14135f700_0 *)shadow_0;
    v3 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    return v3;
}
