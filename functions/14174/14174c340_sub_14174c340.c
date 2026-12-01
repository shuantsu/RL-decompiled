/* sub_14174c340 @ 0x14174c340
 * 218 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174c3fd sub_14174c340
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14174c340(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174c340_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[8];
    uint64_t f0x200_64; /* pointer */
    uint8_t _pad_0x208[40];
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174c340_0) == 568, "");

// 0x14174c340 sub_14174c340 (218 bytes)
// likely: that there is no result (heuristic)
void sub_14174c340(struct s_14174c340_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2, v5, v6, v8;
    void *v7;
    int64_t v9;

    if ((int32_t)a1->f0x0_32 < 1) {
        return;
    }
    if (a2 >= (int32_t)(uint32_t)((a1->f0x1f0_64 - a1->f0x1e8_64) >> 4)) {
        return;
    }
    v1 = ((uint64_t)(uint32_t)a2 << 4) + a1->f0x1e8_64;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 >= 0) {
        v3 = (uint32_t)v2;
        do {
            v4 = a1->f0x230_64 + v3 * 12;
            *(uint8_t *)(*(uint64_u *)((void *)a1 + (int64_t)*(int32_u *)v4 * 24 + 8) + (uint64_t)*(uint32_u *)(v4 + 4) * 20 + 16) = 1;
            v5 = *(uint32_u *)(v4 + 8);
            v3 = (uint32_t)v5;
        } while (v5 > -1);
    }
    v6 = *(uint32_u *)(v1 + 8);
    v7 = (void *)(v1 + 4);
    v8 = *(uint32_u *)v7 + v6;
    *(uint32_u *)v7 = 0;
    if (v6 < 0) {
        return;
    }
    if (v6 < v8) {
        v9 = v6;
        do {
            sub_14174c340(a1, *(uint32_u *)(a1->f0x200_64 + (v9 << 2))) /* likely */;
            v9 = v9 + 1;
        } while (v9 < v8);
    }
    return;
}
