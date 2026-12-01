/* sub_140fad2e0 @ 0x140fad2e0
 * 42 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fad2fb sub_140faca90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518370 g_142518370 arg
 * interface:
 *   signature: i32@rax sub_140fad2e0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fad2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fad2e0_32 * */
    uint8_t _pad_0x10[128];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad2e0_0) == 148, "");

struct s_140fad2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad2e0_32) == 96, "");

// 0x140fad2e0 sub_140fad2e0 (42 bytes)
// likely: the result (heuristic)
int32_t sub_140fad2e0(struct s_140fad2e0_0 *a1, float a2)
{
    struct s_140fad2e0_32 *v1;

    v1 = (struct s_140fad2e0_32 *)a1->f0x8_64;
    a1->f0x90_32 = as_u32(a2);
    sub_140faca90(&g_142518370, v1->f0x58_64);
    return 1;
}
