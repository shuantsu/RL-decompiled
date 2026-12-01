/* sub_1410d0410 @ 0x1410d0410
 * 83 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d0449 memset (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d0410(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410d00f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1410d0410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0410_0) == 14, "");

// 0x1410d0410 sub_1410d0410 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1410d0410(struct s_1410d0410_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    if (a1->f0xc_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((uint64_t)v1 << 5) + a1->f0x0_64;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            memset(v3, 0, *(uint32_u *)(v2 + 8)) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < a1->f0xc_16);
    return;
}
