/* sub_14002b195 @ 0x14002b195
 * 8 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14002b195()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rbx, rdi}; writes {rax, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002b195_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint32_t f0x6_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002b195_32) == 10, "");

// 0x14002b195 sub_14002b195 (8 bytes)
// likely: that there is no result (heuristic)
void sub_14002b195(void)
{
    struct s_14002b195_32 *rbx; // = rbx at entry
    void *v1;
    uint32_t v2, v3;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    do {
        v1 = (void *)rbx + 6;
        v2 = *(uint32_u *)v1;
        v3 = (uint32_t)(uint64_t)ret_addr;
        *(uint32_u *)v1 = v2 + v3;
    } while (!add_overflow_s32(v2, v3));
    return;
}
