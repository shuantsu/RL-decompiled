/* sub_141494560 @ 0x141494560
 * 115 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494578 sub_14148ead0
 *   0x141494587 sub_141492310
 *   0x14149459f sub_14147a210
 *   0x1414945b6 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141494560(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141494560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[104];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[183];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494560_0) == 332, "");

// 0x141494560 sub_141494560 (115 bytes)
// likely: the result (heuristic)
int8_t sub_141494560(struct s_141494560_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v1 = (uint32_t)sub_141492310(a1);
    v2 = a2 > v1 ? v1 : a2;
    if (a1->f0x90_32 == v2) {
        return 0;
    }
    sub_14147a210((void *)a1 + 80, v2);
    v3 = (void *)a1->f0x20_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3, a1, v2) /* likely */;
    }
    return 1;
}
