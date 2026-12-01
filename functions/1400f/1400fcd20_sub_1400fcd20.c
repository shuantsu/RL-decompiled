/* sub_1400fcd20 @ 0x1400fcd20
 * 119 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fcd2d sub_1400d75f0
 *   0x1400fcd56 (indirect)
 *   0x1400fcd60 sub_1400fbbc0
 *   0x1400fcd89 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400fcd20(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fcd20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* pointer */
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcd20_0) == 90, "");

// 0x1400fcd20 sub_1400fcd20 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1400fcd20(struct s_1400fcd20_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_19;
    uint64_t local_18;

    a1->f0x59_8 = 1;
    v1 = sub_1400d75f0(a1);
    v2 = (void *)a1->f0x50_64;
    local_19 = a1->f0x58_8;
    VCALL(v2, 6)(v2, &local_19, 1, 0, 1) /* likely */;
    sub_1400fbbc0(a1->f0x50_64, v1);
    v3 = a1->f0x50_64;
    local_18 = 0xffffffffffffffff;
    VCALL(a1, 32)(a1, v3, &local_18, &g_14251bc60, 1) /* likely */;
    return;
}
