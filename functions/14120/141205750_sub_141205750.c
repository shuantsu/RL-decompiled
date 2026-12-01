/* sub_141205750 @ 0x141205750
 * 117 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205755 __chkstk
 * tail calls:
 *   sub_141205f90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141205750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141205750_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205750_0) == 52, "");

// 0x141205750 sub_141205750 (117 bytes)
// likely: the result (heuristic)
int32_t sub_141205750(struct s_141205750_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a4 - 1;
    if (v1 > 6) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1 + ((uint64_t)1 << (((uint8_t)a4 << 3) & 0x3f));
    }
    if (a2 == 0 || a3 == 0) {
        return 0;
    }
    a1->f0x8_64 = a2;
    a1->f0x0_64 = 0;
    a1->f0x30_32 = a1->f0x30_32 & 0xfffffffe;
    a1->f0x20_64 = v2 < a3 ? v2 : a3;
    return sub_141205f90(a1, a4);
}
