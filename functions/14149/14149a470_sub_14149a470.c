/* sub_14149a470 @ 0x14149a470
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a4a2 sub_14149afe0
 * tail calls:
 *   sub_14149a4c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14149a470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a470_2) == 80, "");

// 0x14149a470 sub_14149a470 (77 bytes)
// likely: the result (heuristic)
int32_t sub_14149a470(void *a1, uint64_t a2, struct s_14149a470_2 *a3, uint8_t a4)
{
    if (a3->f0x2c_32 != 0) {
        return 0;
    }
    if (a2 != a3->f0x48_64) {
        sub_14149afe0(a1 - 56, a2, (void *)a3 + 72, a3);
    }
    return sub_14149a4c0((void *)a3 + 72, a4);
}
