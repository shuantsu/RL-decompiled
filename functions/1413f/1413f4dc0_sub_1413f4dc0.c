/* sub_1413f4dc0 @ 0x1413f4dc0
 * 149 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4ddc EnterCriticalSection (import)
 *   0x1413f4ded (indirect)
 *   0x1413f4dfc (indirect)
 *   0x1413f4e0d (indirect)
 *   0x1413f4e1e (indirect)
 *   0x1413f4e2f (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f4dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4dc0_0) == 304, "");

// 0x1413f4dc0 sub_1413f4dc0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4dc0(struct s_1413f4dc0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 224;
    EnterCriticalSection(v1) /* likely */;
    if (a2 != NULL) {
        a1->f0x11c_32 = (uint32_t)VCALL(a2, 4)(a2) /* likely */;
        a1->f0x120_32 = (uint32_t)VCALL(a2, 6)(a2) /* likely */;
        a1->f0x124_32 = (uint32_t)VCALL(a2, 7)(a2) /* likely */;
        a1->f0x128_32 = (uint32_t)VCALL(a2, 9)(a2) /* likely */;
        a1->f0x12c_32 = (uint32_t)VCALL(a2, 8)(a2) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
