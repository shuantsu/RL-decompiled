/* sub_1405d3c00 @ 0x1405d3c00
 * 176 bytes, 14 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d3c65 sub_1402d7bd0
 *   0x1405d3c87 sub_140324c10
 *   0x1405d3c9b sub_1405d54c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405d3c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d3c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405d3c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d3c00_0) == 128, "");

// 0x1405d3c00 sub_1405d3c00 (176 bytes)
// likely: that there is no result (heuristic)
void sub_1405d3c00(struct s_1405d3c00_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v6;
    void *v2, *v4;
    uint64_t v3, v7, v8;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x78_32;
    v2 = (void *)a1->f0x70_64;
    v3 = (int64_t)v1 << 3;
    v4 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)v2 + v3) {
            if (*(uint64_u *)v4 != a2) goto continue_1405d3c3a;
            if ((uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) != -1) break;
        }
        v5 = v1 + 1;
        a1->f0x78_32 = v5;
        v6 = a1->f0x7c_32;
        if (v5 > v6) {
            v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
            a1->f0x7c_32 = v7;
            v8 = a1->f0x70_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                a1->f0x70_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x70_64 + v3) = a2;
        sub_1405d54c0(a1);
        break;
    continue_1405d3c3a:
        v4 = v4 + 8;
    }
    return;
}
