/* sub_14136abf0 @ 0x14136abf0
 * 59 bytes, 3 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14136abf0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136abf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14136abf0_32 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136abf0_0) == 72, "");

struct s_14136abf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136abf0_32) == 248, "");

// 0x14136abf0 sub_14136abf0 (59 bytes)
// likely: parameter a3, a4 (heuristic)
void sub_14136abf0(struct s_14136abf0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (a1->f0x30_32 != 3) {
        return;
    }
    memcpy(a1->f0x40_64 + ((*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 240) + (uint64_t)a2 * 56 + 24) + (uint64_t)a3) << 1), a4, (uint64_t)v1 << 1, a4) /* likely */; return;
}
