/* sub_141694490 @ 0x141694490
 * 117 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416944df (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141694490(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141694490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[488];
    uint64_t f0x268_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141694490_0) == 624, "");

// 0x141694490 sub_141694490 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141694490(struct s_141694490_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    int32_t v4, v5;

    v1 = (void *)a1->f0x268_64;
    v2 = (uint64_t)(a1->f0x74_32 + 2) << 1;
    if ((int32_t)a1->f0x7c_32 >= 1) {
        v3 = v1 + 112;
        v4 = 0;
        do {
            *(uint64_u *)v3 = VCALL(&a1->f0x8_64, 1)(a1, 1, v2) /* likely */;
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < (int32_t)a1->f0x7c_32);
    }
    return;
}
