/* sub_140dd13a0 @ 0x140dd13a0
 * 80 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd13c4 sub_140391970
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140dd13a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd13a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_140dd13a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13a0_0) == 16, "");

struct s_140dd13a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[40];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd13a0_32) == 184, "");

// 0x140dd13a0 sub_140dd13a0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140dd13a0(struct s_140dd13a0_0 *a1)
{
    struct s_140dd13a0_32 *v1;

    if (a1->f0x0_8 != 0) {
        v1 = (struct s_140dd13a0_32 *)a1->f0x8_64;
        v1->f0x10_64 = 0;
        sub_140391970((void *)v1 + 128, v1->f0x88_32 - v1->f0xb4_32);
        *(uint128_u *)((void *)v1 + 24) = 0;
        *(uint128_u *)((void *)v1 + 40) = 0;
        *(uint128_u *)((void *)v1 + 56) = 0;
        *(uint128_u *)((void *)v1 + 72) = 0;
        *(uint128_u *)((void *)v1 + 88) = 0;
        *(uint128_u *)((void *)v1 + 104) = 0;
        v1->f0x78_64 = 0;
    }
    return;
}
