/* sub_14138d5f0 @ 0x14138d5f0
 * 170 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d63a sub_14135f720
 *   0x14138d649 sub_14135f720
 *   0x14138d663 sub_1413793c0
 *   0x14138d681 memmove (import)
 * tail calls:
 *   sub_14138e2e0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138d5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413686d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14138d5f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d5f0_0) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d5f0_32) == 16, "");

// 0x14138d5f0 sub_14138d5f0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_14138d5f0(struct s_14138d5f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_14135f720_0 *v3;
    struct s_14135f720_0 *v4;
    struct s_14138d5f0_32 *v5;

    if (a1->f0x8_64 == 1) {
        sub_14138e2e0(a1, a1, 0); return;
    }
    v1 = a2 << 5;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)(v2 + 16);
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = *(ptr_u *)(v2 + 8);
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = *(ptr_u *)v2;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
        v5->f0x8_64 = v6 - 1;
        if (v6 == 1) {
            sub_1413793c0(v5);
        }
    }
    v7 = a1->f0x0_64 + v1;
    memmove(v7, v7 + 32, ((a1->f0x8_64 - a2) << 5) - 32) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
