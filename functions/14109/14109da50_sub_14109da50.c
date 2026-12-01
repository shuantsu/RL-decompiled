/* sub_14109da50 @ 0x14109da50
 * 145 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109da9c (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109da50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14109d0a0_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14109da50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109da50_0) == 36, "");

struct s_14109da50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109da50_32) == 52, "");

// 0x14109da50 sub_14109da50 (145 bytes)
// likely: that there is no result (heuristic)
void sub_14109da50(struct s_14109da50_0 *a1)
{
    void *v1, *v2, *v3;
    uint32_t v4;

    v1 = (void *)a1->f0x18_64;
    if ((uint64_t)v1 == (uint64_t)v1 + (uint64_t)a1->f0x20_32 * 24) {
        a1->f0x20_32 = 0;
        return;
    }
    do {
        v2 = v1 + 16;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        v4 = *(uint32_u *)(*(uint64_u *)v1 + 48);
        if (v4 != 3 && v4 != 1) {
            VCALL(v3, 1)(v3, v4) /* likely */;
        }
    continue_b6:
        *(uint64_u *)v2 = 0;
        v1 = v1 + 24;
    } while ((uint64_t)v1 != a1->f0x18_64 + (uint64_t)a1->f0x20_32 * 24);
    a1->f0x20_32 = 0;
    return;
}
