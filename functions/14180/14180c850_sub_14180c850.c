/* sub_14180c850 @ 0x14180c850
 * 144 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe138
 * calls:
 *   0x14180c86c (indirect)
 *   0x14180c878 GetCurrentThreadId (import)
 *   0x14180c8c2 SetEvent (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14180c850(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14180c850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180c850_0) == 22, "");

// 0x14180c850 sub_14180c850 (144 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_14180c850(struct s_14180c850_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v5;
    bool v3;
    uint64_t v4;

    VCALL(a1, 2)(a1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    v1 = (uint32_t)GetCurrentThreadId() /* likely */;
    for (;;) {
        v2 = a1->f0x8_32;
        v3 = v2 == -1;
        a1->f0x8_32 = v3 ? 0 : v2;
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
    if (a1->f0x15_8 != 0) {
        v4 = v3 ? 0xffffffff : (uint64_t)v2;
    } else {
        a1->f0x14_8 = 1;
        v4 = SetEvent((void *)a1 + 96, v1) /* likely */;
    }
    v5 = a1->f0x10_32;
    a1->f0x10_32 = v5 - 1;
    if (v5 == 1) {
        a1->f0xc_32 = 0;
        a1->f0x8_32 = 0xffffffff;
    }
    return v4;
}
