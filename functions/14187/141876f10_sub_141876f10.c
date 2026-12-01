/* sub_141876f10 @ 0x141876f10
 * 271 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141876f83 sub_141860c40
 *   0x141876fc7 sub_141877330
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141876f10(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141876f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876f10_0) == 128, "");

// 0x141876f10 sub_141876f10 (271 bytes)
// likely: the result (heuristic)
uint64_t sub_141876f10(struct s_141876f10_0 *a1)
{
    int64_t v1, v9;
    uint32_t v2, v6;
    uint64_t v3, v4, v8;
    void *v5, *v7;

    v1 = a1->f0x78_64 - a1->f0x70_64;
    if ((uint32_t)(v1 / 144) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0xe38e38e38e38e39) >> 3) >> 63;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 * 144;
        v4 = a1->f0x70_64 + v3;
        v5 = (void *)(v4 + 136);
        if (*(uint8_t *)v5 == 0) {
            v6 = *(uint32_u *)(v4 + 132);
            if (v6 != 0) {
                sub_141860c40(v6);
                *(uint32_u *)(a1->f0x70_64 + v3 + 132) = 0;
                v7 = (void *)a1->f0x78_64;
                v8 = a1->f0x70_64;
                if (v2 != (uint32_t)((int64_t)((uint64_t)v7 - v8) / 144) - 1) {
                    sub_141877330(v8 + v3, v7 - 144);
                }
                a1->f0x78_64 = a1->f0x78_64 - 144;
                goto continue_b8;
            }
        }
        *(uint8_t *)v5 = 0;
        v2 = v2 + 1;
    continue_b8:
        v9 = a1->f0x78_64 - a1->f0x70_64;
    } while (v2 < (uint32_t)(v9 / 144));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v9, 0xe38e38e38e38e39) >> 3) >> 63;
}
