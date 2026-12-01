/* sub_14003b64d @ 0x14003b64d
 * 127 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14003b67f sub_14003b700
 *   0x14003b6b3 sub_14003bb20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003b64d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b64d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b64d_1) == 32, "");

// 0x14003b64d sub_14003b64d (127 bytes)
// likely: that there is no result (heuristic)
void sub_14003b64d(uint64_t a1, struct s_14003b64d_1 *a2)
{
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003bb20(__noarg, a2->f0x0_64, a2->f0x18_64);
    } else {
        sub_14003b700(__noarg, __noarg, a2->f0x18_64);
    }
    return;
}
