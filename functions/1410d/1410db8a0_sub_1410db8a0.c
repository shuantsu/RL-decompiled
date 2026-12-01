/* sub_1410db8a0 @ 0x1410db8a0
 * 163 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410db8b0 sub_1410dfe20
 *   0x1410db8e9 sub_1410da8c0
 *   0x1410db8f5 sub_1410df450
 *   0x1410db901 sub_1410df450
 *   0x1410db90d sub_1410df450
 *   0x1410db928 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410db8a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410da670_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1410db8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410db8a0_0) == 72, "");

// 0x1410db8a0 sub_1410db8a0 (163 bytes)
// likely: that there is no result (heuristic)
void sub_1410db8a0(struct s_1410db8a0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_1410dfe20(a1, a2);
    if (a1->f0x40_64 == 0) {
        return;
    }
    if (a1->f0x20_32 != 0) {
        v1 = 0;
        do {
            v2 = (void *)(v1 * 96 + a1->f0x40_64);
            sub_1410da8c0(v2, a2);
            sub_1410df450(v2 + 48, a2);
            sub_1410df450(v2 + 64, a2);
            sub_1410df450(v2 + 80, a2);
            v3 = (uint32_t)v1 + 1;
            v1 = v3;
        } while (v3 < a1->f0x20_32);
    }
    VCALL(a2, 2)(a2, a1->f0x40_64) /* likely */;
    a1->f0x40_64 = 0;
    return;
}
