/* sub_141877030 @ 0x141877030
 * 149 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141877086 sub_141860c40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141877030(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141877030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877030_0) == 128, "");

// 0x141877030 sub_141877030 (149 bytes)
// likely: the result (heuristic)
uint64_t sub_141877030(struct s_141877030_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if ((uint32_t)((int64_t)(a1->f0x78_64 - a1->f0x70_64) / 144) == 0) {
        v1 = a1->f0x70_64;
        a1->f0x78_64 = v1;
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x70_64 + v2 * 144 + 132);
        if (v3 != 0) {
            sub_141860c40(v3);
        }
        v4 = (uint32_t)v2 + 1;
        v2 = v4;
    } while (v4 < (uint32_t)((int64_t)(a1->f0x78_64 - a1->f0x70_64) / 144));
    v1 = a1->f0x70_64;
    a1->f0x78_64 = v1;
    return v1;
}
