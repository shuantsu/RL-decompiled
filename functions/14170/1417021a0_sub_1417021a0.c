/* sub_1417021a0 @ 0x1417021a0
 * 103 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417021b0 (indirect)
 *   0x1417021cf (indirect)
 *   0x1417021d6 (indirect)
 *   0x1417021e4 (indirect)
 *   0x1417021f2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: void sub_1417021a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417021a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417021a0_0) == 40, "");

struct s_1417021a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417021a0_32) == 80, "");

// 0x1417021a0 sub_1417021a0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1417021a0(struct s_1417021a0_0 *a1)
{
    uint64_t v1, v2;

    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
    v1 = a1->f0x10_64;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v1) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
    v2 = a1->f0x20_64;
    a1->f0x18_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    a1->f0x20_64 = 0;
    return;
}
