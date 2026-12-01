/* sub_14185f3a0 @ 0x14185f3a0
 * 129 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f3d0 sub_1418f4c10
 *   0x14185f3dd (indirect)
 *   0x14185f3f3 (indirect)
 *   0x14185f406 (indirect)
 *   0x14185f411 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14185f3a0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185f3a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f3a0_2) == 12, "");

// 0x14185f3a0 sub_14185f3a0 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_14185f3a0(uint32_t a1, uint32_t a2, struct s_14185f3a0_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a3->f0x8_32;
    local_28 = a3->f0x0_64;
    local_20 = v1;
    v2 = (void *)sub_1418f4c10(a1);
    v3 = (void *)VCALL(v2, 16)(v2, a1) /* likely */;
    if (a2 != 0) {
        if (a2 == 1) {
            v3 = (void *)VCALL(v3, 3)(v3, &local_28) /* likely */;
        }
    } else {
        v3 = (void *)VCALL(v3, 1)(v3, &local_28) /* likely */;
    }
    return (uint64_t)v3;
}
