/* sub_1418602f0 @ 0x1418602f0
 * 103 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860324 sub_1418f4c10
 *   0x141860331 (indirect)
 *   0x141860340 (indirect)
 *   0x14186034c __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1418602f0(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418602f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418602f0_2) == 28, "");

// 0x1418602f0 sub_1418602f0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1418602f0(uint32_t a1, uint64_t a2, struct s_1418602f0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_38;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x18_32;
    v2 = a3->f0x10_64;
    local_38 = *(uint128_u *)a3;
    local_20 = v1;
    local_28 = v2;
    v3 = (void *)sub_1418f4c10(a1);
    v4 = (void *)VCALL(v3, 14)(v3, a1) /* likely */;
    VCALL(v4, 1)(v4, &local_38) /* likely */;
    return;
}
