/* sub_1416536a0 @ 0x1416536a0
 * 84 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416536b9 EnterCriticalSection (import)
 *   0x1416536d7 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416536a0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416536a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416536a0_0) == 128, "");

// 0x1416536a0 sub_1416536a0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_1416536a0(struct s_1416536a0_0 *a1, float a2)
{
    void *v1, *v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a1 + 80;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x78_64;
    shadow_1 = as_u32(a2);
    VCALL(v2, 9)(v2, &shadow_1, 4) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
