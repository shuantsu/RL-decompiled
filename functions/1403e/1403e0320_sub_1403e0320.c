/* sub_1403e0320 @ 0x1403e0320
 * 124 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e0350 sub_140324c10
 *   0x1403e036d sub_1402d7bd0
 *   0x1403e0389 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403e0320(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14039d3d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403e0320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0320_0) == 16, "");

// 0x1403e0320 sub_1403e0320 (124 bytes)
// likely: that there is no result (heuristic)
void sub_1403e0320(struct s_1403e0320_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4;

    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v1 = a1->f0x0_64;
        if (v1 != 0 || (int32_t)a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v1, a2, 8) /* likely */;
        }
    }
    v2 = a1->f0xc_32;
    v3 = a1->f0x8_32 + (uint32_t)a2;
    a1->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 1);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    return;
}
