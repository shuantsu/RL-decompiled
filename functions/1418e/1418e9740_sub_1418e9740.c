/* sub_1418e9740 @ 0x1418e9740
 * 194 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e9767 sub_141747170
 *   0x1418e9776 (indirect)
 *   0x1418e9789 sub_141747170
 *   0x1418e9798 (indirect)
 *   0x1418e97ac sub_141747170
 *   0x1418e97c5 (indirect)
 *   0x1418e97d1 sub_141747170
 *   0x1418e97ea (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418e9740(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e9740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e9740_0) == 32, "");

// 0x1418e9740 sub_1418e9740 (194 bytes)
// likely: the result (heuristic)
int8_t sub_1418e9740(struct s_1418e9740_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7;
    void *v2, *v3, *v4, *v6;

    v1 = a2;
    if (a2 == 0) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0xc_16 = a2;
    a1->f0xe_16 = a2;
    v4 = (void *)sub_141747170();
    v5 = VCALL(v4, 0)(v4, v1 * 24, 59) /* likely */;
    a1->f0x10_64 = v5;
    if (v5 != 0) {
        v6 = (void *)sub_141747170();
        v7 = VCALL(v6, 0)(v6, v1 << 3, 60) /* likely */;
        a1->f0x18_64 = v7;
        return v7 != 0;
    }
    return 0;
}
