/* sub_1418778b0 @ 0x1418778b0
 * 160 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418778eb sub_141877b70
 *   0x14187790f sub_141877950
 * tail calls:
 *   sub_1418779f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418778b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418778b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418778b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418778b0_0) == 44, "");

struct s_1418778b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418778b0_1) == 425, "");

struct s_1418778b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418778b0_2) == 425, "");

struct s_1418778b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418778b0_32) == 12, "");

struct s_1418779f0_2; /* likely: accessed elsewhere (types.h) */

// 0x1418778b0 sub_1418778b0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1418778b0(struct s_1418778b0_0 *a1, struct s_1418778b0_1 *a2, struct s_1418778b0_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_1418778b0_32 *v5;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    if (a1->f0x10_64 != (uint64_t)a2 || a1->f0x18_64 != (uint64_t)a3) {
        if ((a2->f0x1a8_8 & 0x20) != 0 || (a3->f0x1a8_8 & 0x20) != 0) {
            v4 = 4;
        } else {
            v4 = 0;
        }
        sub_141877b70(a1, a2, a3, v4);
    }
    v5 = (struct s_1418778b0_32 *)a6;
    if (a1->f0x20_32 != v5->f0x0_32 || a1->f0x24_32 != v5->f0x4_32 || a1->f0x28_32 != v5->f0x8_32) {
        sub_141877950(a1, v5);
    }
    sub_1418779f0(a1, a4, a5, v1, v2, v3); return;
}
