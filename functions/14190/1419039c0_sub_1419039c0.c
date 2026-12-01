/* sub_1419039c0 @ 0x1419039c0
 * 158 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419039e7 rand (import)
 *   0x1419039f7 rand (import)
 *   0x141903a04 rand (import)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419039c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419034c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1419039c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[344];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419039c0_0) == 392, "");

// 0x1419039c0 sub_1419039c0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1419039c0(struct s_1419039c0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v12;
    uint64_t v3, v11;
    void *v7, *v8;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (uint32_t)rand() /* likely */;
        if (v2 < 0x8000) {
            v5 = v4;
        } else {
            v6 = (uint32_t)rand() /* likely */ | (v4 << 15);
            v5 = (uint32_t)rand() /* likely */ | (v6 << 15);
        }
        v7 = (void *)a1->f0x180_64;
        v8 = v7 + (v3 << 2);
        v9 = *(uint32_u *)v8;
        v10 = (uint32_t)v3 + 1;
        v11 = (uint64_t)(v5 % v2) << 2;
        *(uint32_u *)v8 = *(uint32_u *)(v7 + v11);
        *(uint32_u *)(a1->f0x180_64 + v11) = v9;
        v12 = a1->f0x24_32;
        v2 = v12;
        v3 = v10;
    } while (v10 < v2);
    return;
}
