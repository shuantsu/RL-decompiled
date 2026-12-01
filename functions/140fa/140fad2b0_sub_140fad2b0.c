/* sub_140fad2b0 @ 0x140fad2b0
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fad2b9 sub_140fad310
 *   0x140fad2cd sub_140faca90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518370 g_142518370 arg
 * interface:
 *   signature: i32@rax sub_140fad2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fad2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fad2b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad2b0_0) == 16, "");

struct s_140fad310_1; /* likely: accessed elsewhere (types.h) */

struct s_140fad2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad2b0_32) == 96, "");

// 0x140fad2b0 sub_140fad2b0 (45 bytes)
// likely: the result (heuristic)
int32_t sub_140fad2b0(struct s_140fad2b0_0 *a1, struct s_140fad310_1 *a2)
{
    sub_140fad310(a1, a2);
    sub_140faca90(&g_142518370, *(uint64_u *)(a1->f0x8_64 + 88));
    return 1;
}
