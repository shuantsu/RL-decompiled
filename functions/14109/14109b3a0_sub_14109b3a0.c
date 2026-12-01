/* sub_14109b3a0 @ 0x14109b3a0
 * 159 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109b3fa sub_140fa6210
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14109b3a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14109b3a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109b3a0_0) == 16, "");

// 0x14109b3a0 sub_14109b3a0 (159 bytes)
// likely: the result (heuristic)
void *sub_14109b3a0(struct s_14109b3a0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 != v3) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 16;
            if ((uint64_t)v1 == v3) break;
        }
    }
    v4 = (void *)((uint64_t)v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 != NULL) {
        return v4;
    }
    if (v2 >= a1->f0xc_32) {
        if ((uint8_t)sub_140fa6210(a1) == 0) {
            return v4;
        }
    }
    if (v2 < a1->f0xc_32) {
        v5 = a1->f0x8_32;
        a1->f0x8_32 = v5 + 1;
        v6 = ((uint64_t)v5 << 4) + a1->f0x0_64;
        if (v6 != 0) {
            *(uint32_u *)v6 = a2;
            return (void *)(v6 + 8);
        }
    }
    return v4;
}
