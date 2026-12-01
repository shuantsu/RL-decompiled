/* sub_1410d0570 @ 0x1410d0570
 * 182 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d05c8 (indirect)
 *   0x1410d05e3 (indirect)
 *   0x1410d060d (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d0570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d00f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d0570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0570_0) == 14, "");

// 0x1410d0570 sub_1410d0570 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1410d0570(struct s_1410d0570_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v5;
    void *v4;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0xc_16 != 0) {
        v1 = 0;
        do {
            v2 = ((uint64_t)v1 << 5) + a1->f0x0_64;
            v3 = *(uint64_u *)v2;
            if (v3 != 0) {
                VCALL(a2, 2)(a2, v3) /* likely */;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)(v2 + 8) = 0;
            }
            v4 = (void *)(v2 + 16);
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                VCALL(a2, 2)(a2, v5) /* likely */;
                *(uint64_u *)v4 = 0;
                *(uint32_u *)(v2 + 24) = 0;
            }
            v6 = v1 + 1;
            v1 = v6;
        } while (v1 < a1->f0xc_16);
    }
    VCALL(a2, 2)(a2, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    return;
}
