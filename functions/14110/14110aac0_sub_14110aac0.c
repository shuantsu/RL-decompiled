/* sub_14110aac0 @ 0x14110aac0
 * 154 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110ab28 memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110aac0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110a5c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14110aac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110aac0_0) == 24, "");

// 0x14110aac0 sub_14110aac0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_14110aac0(struct s_14110aac0_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2, v6;
    void *v3, *v4;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x0_64 + (uint64_t)v1 * 24;
        v3 = (void *)(v2 + 8);
        if (*(uint32_u *)v3 == 0) goto continue_b9;
        v4 = (void *)(v2 + 16);
        if (*(uint32_u *)v4 == 0) goto continue_b9;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(*(uint64_u *)v2 + ((uint64_t)v5 << 3));
            if (v6 != 0) {
                memset(v6, 0, *(uint32_u *)v3 << 2) /* likely */;
            }
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < *(uint32_u *)v4);
    continue_b9:
        v8 = v1 + 1;
        *(uint32_u *)(v2 + 12) = 0;
        v1 = v8;
    } while (v1 < a1->f0x14_32);
    return;
}
