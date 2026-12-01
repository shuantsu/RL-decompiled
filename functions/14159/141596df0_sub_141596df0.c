/* sub_141596df0 @ 0x141596df0
 * 128 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596e3d sub_141596410
 *   0x141596e5c sub_141650600
 *   0x141596e66 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141596df0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141596df0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596df0_0) == 24, "");

struct s_141596df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141596df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596df0_32) == 48, "");

struct s_141596df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141596df0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596df0_33) == 136, "");

struct s_141596df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596df0_34) == 536, "");

// 0x141596df0 sub_141596df0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141596df0(struct s_141596df0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    struct s_141596df0_32 *v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a1->f0x8_32;
    v2 = (struct s_141596df0_32 *)a1->f0x10_64;
    a1->f0x8_32 = v1 + 1;
    v3 = *(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 128) + 528);
    local_18 = a2;
    local_28 = 3;
    local_20 = 0;
    sub_141596410((void *)v2 + 64, shadow_1, v1, &local_28, v3);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
