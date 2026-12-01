/* sub_141860520 @ 0x141860520
 * 121 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860537 sub_1418f4c10
 *   0x141860544 (indirect)
 *   0x14186055b (indirect)
 *   0x14186056b (indirect)
 *   0x141860580 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141860520(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141860520_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141860520_1) == 8, "");

// 0x141860520 sub_141860520 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141860520(uint32_t a1, struct s_141860520_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v4;
    uint64_t local_18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 19)(v1, a1, a3) /* likely */;
    VCALL(v2, 2)(v2, &shadow_3, &local_18) /* likely */;
    if ((uint32_t)a3 != 0) {
        v3 = (void *)shadow_3;
        a2->f0x0_32 = (uint32_t)VCALL(v3, 24)(v3) /* likely */;
    }
    if ((uint32_t)a3 >= 2) {
        v4 = (void *)local_18;
        a2->f0x4_32 = (uint32_t)VCALL(v4, 24)(v4) /* likely */;
    }
    return;
}
