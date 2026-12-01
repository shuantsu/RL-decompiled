/* sub_141861570 @ 0x141861570
 * 99 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186157f sub_1418f4c10
 *   0x14186158c (indirect)
 *   0x1418615a3 (indirect)
 *   0x1418615af (indirect)
 *   0x1418615bf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141861570(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141861570_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861570_1) == 8, "");

// 0x141861570 sub_141861570 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141861570(uint32_t a1, struct s_141861570_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 21)(v1, a1) /* likely */;
    VCALL(v2, 2)(v2, &shadow_1, &shadow_2) /* likely */;
    v3 = (void *)shadow_1;
    v4 = VCALL(v3, 24)(v3) /* likely */;
    v5 = (void *)shadow_2;
    a2->f0x0_32 = v4;
    a2->f0x4_32 = (uint32_t)VCALL(v5, 24)(v5) /* likely */;
    return;
}
