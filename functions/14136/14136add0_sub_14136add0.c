/* sub_14136add0 @ 0x14136add0
 * 93 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136ae23 sub_1413608f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14136add0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136add0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14136add0_32 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136add0_0) == 64, "");

struct s_14136add0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136add0_32) == 248, "");

struct s_14136add0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136add0_33) == 4, "");

struct s_1413608f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14136add0 sub_14136add0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_14136add0(struct s_14136add0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14136add0_33 *v4;

    v1 = a5;
    if (a1->f0x30_32 == 3) {
        v2 = a2;
        v3 = v2 * 56 + *(uint64_u *)(a1->f0x8_64 + 240);
        v4 = *(ptr_u *)(v3 + 8);
        sub_1413608f0(*(uint64_u *)((v2 << 5) + a1->f0x28_64 + 8), a4, v4, a3 * v4->f0x0_32 + *(uint64_u *)(v3 + 32) + a1->f0x38_64, v1, 0);
    }
    return;
}
