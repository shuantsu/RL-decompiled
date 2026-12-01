/* sub_1400765fd @ 0x1400765fd
 * 141 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140076640 sub_140076690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400765fd(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400765fd_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400765fd_1) == 16, "");

struct s_1400765fd_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400765fd_3) == 16, "");

// 0x1400765fd sub_1400765fd (141 bytes)
// likely: that there is no result (heuristic)
void sub_1400765fd(uint64_t a1, struct s_1400765fd_1 *a2, void *a3, struct s_1400765fd_3 *a4)
{
    sub_140076690(__noarg, __noarg, bswap32(a2->f0x0_32), bswap32(a2->f0x4_32));
    a4->f0x0_32 = bswap32((uint32_t)__clobbered_r8);
    a4->f0x4_32 = bswap32((uint32_t)__clobbered_r9);
    a4->f0x8_32 = bswap32((uint32_t)__clobbered_r10);
    a4->f0xc_32 = bswap32((uint32_t)__clobbered_r11);
    return;
}
