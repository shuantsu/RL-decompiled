/* sub_141861140 @ 0x141861140
 * 136 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141861170 sub_1418f4c10
 *   0x14186117d (indirect)
 *   0x14186119c (indirect)
 *   0x1418611ad (indirect)
 *   0x1418611b8 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141861140(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141861140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141861140_2) == 12, "");

// 0x141861140 sub_141861140 (136 bytes)
// likely: that there is no result (heuristic)
void sub_141861140(uint32_t a1, uint32_t a2, struct s_141861140_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x8_32;
    local_28 = a3->f0x0_64;
    local_20 = v1;
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 20)(v2, a1) /* likely */;
    if (a2 == 2) {
        VCALL(v3, 8)(v3, &local_28) /* likely */;
    } else if (a2 == 3) {
        VCALL(v3, 10)(v3, &local_28) /* likely */;
    }
    return;
}
