/* sub_14003b361 @ 0x14003b361
 * 122 bytes, 4 blocks, 34 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x14003b388 sub_14003b400
 *   0x14003b3b9 sub_14003b8c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14003b361(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b361_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b361_32) == 32, "");

// 0x14003b361 sub_14003b361 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14003b361(uint32_t a1, void *a2)
{
    struct s_14003b361_32 *rsi; // = rsi at entry

    if (a1 == 0x80100) {
        sub_14003b8c0(__noarg, *(uint64_u *)a2, __noarg, rsi->f0x0_64);
    } else {
        sub_14003b400(__noarg, __noarg, __noarg, rsi->f0x0_64);
    }
    return;
}
