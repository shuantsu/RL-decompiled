/* sub_140b854b0 @ 0x140b854b0
 * 140 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b854cd (indirect)
 *   0x140b854d9 sub_14054a2f0
 *   0x140b854e8 (indirect)
 *   0x140b854f8 (indirect)
 *   0x140b8551d wcsstr (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d5d4f0 u"VertexLightMapPolicy"
 * interface:
 *   signature: i64@rax sub_140b854b0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b854b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b854b0_2) == 24, "");

// 0x140b854b0 sub_140b854b0 (140 bytes)
// likely: the result (heuristic)
uint64_t sub_140b854b0(uint32_t a1, void *a2, struct s_140b854b0_2 *a3)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0) {
        return wcsstr(a3->f0x10_64, u"VertexLightMapPolicy") /* likely */ == 0;
    }
    if ((uint32_t)sub_14054a2f0(a1) != 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ != 0) {
            return wcsstr(a3->f0x10_64, u"VertexLightMapPolicy") /* likely */ == 0;
        }
    }
    v1 = VCALL(a2, 25)(a2) /* likely */;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    return wcsstr(a3->f0x10_64, u"VertexLightMapPolicy") /* likely */ == 0;
}
