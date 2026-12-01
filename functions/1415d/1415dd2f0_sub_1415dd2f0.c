/* sub_1415dd2f0 @ 0x1415dd2f0
 * 87 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dd31c sub_1416413a0
 *   0x1415dd337 sub_14157ac90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415dd2f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dd2f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd2f0_2) == 24, "");

struct s_1415dd2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dd2f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd2f0_0) == 48, "");

struct s_1415dd2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416413a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd2f0_32) == 136, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415dd2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dd2f0_33) == 113, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x1415dd2f0 sub_1415dd2f0 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1415dd2f0(struct s_1415dd2f0_0 *a1, uint64_t a2, struct s_1415dd2f0_2 *a3)
{
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((~(*(uint8_t *)(sub_1416413a0(*(uint64_u *)(a1->f0x28_64 + 128), a3) + 112) >> 5) & 1) != 0) {
            sub_14157ac90((void *)a1 + 72, a3->f0x10_64);
        }
    }
    return;
}
