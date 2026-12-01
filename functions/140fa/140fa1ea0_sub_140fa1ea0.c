/* sub_140fa1ea0 @ 0x140fa1ea0
 * 77 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa1ed7 sub_140fa2c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa1ea0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1ea0_0) == 25, "");

// 0x140fa1ea0 sub_140fa1ea0 (77 bytes)
// likely: the result (heuristic)
struct s_140fa1ea0_0 *sub_140fa1ea0(struct s_140fa1ea0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = a2;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = v1;
    a1->f0x18_8 = 0;
    sub_140fa2c10(&shadow_0, 0, a4, 0, v1);
    a1->f0x0_64 = shadow_0;
    return a1;
}
