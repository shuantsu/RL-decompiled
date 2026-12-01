/* sub_140b56a70 @ 0x140b56a70
 * 130 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b56a86 (indirect)
 *   0x140b56a96 (indirect)
 *   0x140b56aa6 (indirect)
 *   0x140b56ab6 (indirect)
 *   0x140b56acb wcsstr (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d516b0 u"VelocityShader"
 * interface:
 *   signature: i32@rax sub_140b56a70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b56a70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56a70_2) == 32, "");

// 0x140b56a70 sub_140b56a70 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140b56a70(uint64_t a1, void *a2, struct s_140b56a70_2 *a3)
{
    bool v1;

    if ((uint32_t)VCALL(a2, 49)(a2) /* likely */ != 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 40)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ == 0) {
        v1 = wcsstr(a3->f0x18_64, u"VelocityShader") /* likely */ == 0;
        return v1;
    }
    return 0;
}
