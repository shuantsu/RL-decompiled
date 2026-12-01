/* sub_14180c7c0 @ 0x14180c7c0
 * 134 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe12c
 * calls:
 *   0x14180c7e2 GetCurrentThreadId (import)
 *   0x14180c828 ResetEvent (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180c7c0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[14];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c7c0_0) == 40, "");

// 0x14180c7c0 sub_14180c7c0 (134 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14180c7c0(struct s_14180c7c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v5;
    bool v3;
    uint64_t v4;

    v1 = (uint32_t)GetCurrentThreadId(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = a1->f0x8_32;
        v3 = v2 == -1;
        a1->f0x8_32 = v3 ? 0 : v2;
        v4 = v3 ? 0xffffffff : (uint64_t)v2;
        if (v3) {
            a1->f0xc_32 = v1;
            a1->f0x10_32 = 1;
            break;
        }
        if (a1->f0xc_32 == v1) {
            a1->f0x10_32 = a1->f0x10_32 + 1;
            break;
        }
    }
    if (a1->f0x15_8 == 0) {
        a1->f0x14_8 = 0;
        if (a1->f0x24_32 == 0) {
            v4 = ResetEvent((void *)a1 + 96, v1) /* likely */;
        }
    }
    v5 = a1->f0x10_32;
    a1->f0x10_32 = v5 - 1;
    if (v5 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return v4;
}
