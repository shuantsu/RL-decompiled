/* sub_141000980 @ 0x141000980
 * 183 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410009df sub_141000570
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141000980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141000570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141000980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141000980_0) == 16, "");

// 0x141000980 sub_141000980 (183 bytes)
// likely: the result (heuristic)
void *sub_141000980(struct s_141000980_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v7;
    uint32_t v2, v5;
    uint64_t v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + (uint64_t)v2 * 24;
    for (; v1 != v3; v1 = (uint64_t)v1 + 24) {
        if (*(uint64_u *)v1 == a2) break;
    }
    v4 = (void *)(v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 != NULL) {
        return v4;
    }
    if (v2 >= a1->f0xc_32) {
        if ((uint8_t)sub_141000570(a1) == 0) {
            return v4;
        }
    }
    if (v2 < a1->f0xc_32) {
        v5 = a1->f0x8_32;
        v6 = a1->f0x0_64 + (uint64_t)v5 * 24;
        a1->f0x8_32 = v5 + 1;
        v7 = (void *)(v6 + 8);
        if (v6 != 0) {
            *(uint64_u *)v7 = 0;
            *(uint64_u *)(v6 + 16) = 0;
            *(uint64_u *)v6 = a2;
            return v7;
        }
    }
    return v4;
}
