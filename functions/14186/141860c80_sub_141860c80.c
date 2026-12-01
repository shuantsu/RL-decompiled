/* sub_141860c80 @ 0x141860c80
 * 131 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860c8f sub_1418f4c10
 *   0x141860c9c (indirect)
 *   0x141860cb3 (indirect)
 *   0x141860cc4 (indirect)
 *   0x141860cdd (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141860c80(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141860c80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141860c80_1) == 8, "");

// 0x141860c80 sub_141860c80 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_141860c80(uint32_t a1, struct s_141860c80_1 *a2)
{
    void *v1, *v2, *v3, *v5;
    uint64_t v4, v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)sub_1418f4c10(a1);
    v2 = (void *)VCALL(v1, 20)(v1, a1) /* likely */;
    VCALL(v2, 2)(v2, &shadow_1, &shadow_2) /* likely */;
    v3 = (void *)shadow_1;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 24)(v3) /* likely */;
    }
    v5 = (void *)shadow_2;
    a2->f0x0_32 = v4;
    if (v5 == NULL) {
        a2->f0x4_32 = 0;
        return v4;
    }
    v6 = VCALL(v5, 24)(v5) /* likely */;
    a2->f0x4_32 = v6;
    return v6;
}
