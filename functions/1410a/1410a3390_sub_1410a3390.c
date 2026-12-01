/* sub_1410a3390 @ 0x1410a3390
 * 195 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a33ef sub_1410a1080
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410a3390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a1080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410a3390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3390_0) == 16, "");

// 0x1410a3390 sub_1410a3390 (195 bytes)
// likely: the result (heuristic)
void *sub_1410a3390(struct s_1410a3390_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5;
    uint64_t v3, v6;
    bool v8;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    for (; (uint64_t)v1 != v3; v1 = (uint64_t)v1 + 32) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v4 = (void *)((uint64_t)v1 == v3 ? 0 : (uint64_t)v1 + 8);
    if (v4 != NULL) {
        return v4;
    }
    if (v2 >= a1->f0xc_32) {
        if ((uint8_t)sub_1410a1080(a1) == 0) {
            return v4;
        }
    }
    if (v2 >= a1->f0xc_32) {
        return v4;
    }
    v5 = a1->f0x8_32;
    v6 = ((uint64_t)v5 << 5) + a1->f0x0_64;
    a1->f0x8_32 = v5 + 1;
    v7 = (void *)(v6 + 8);
    v8 = v6 == 0;
    if (!v8) {
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(v6 + 16) = 0;
        *(uint32_u *)(v6 + 24) = 0;
        *(uint32_u *)(v6 + 28) = 0xffffffff;
    }
    if (!v8) {
        *(uint32_u *)v6 = a2;
        return v7;
    }
    return v4;
}
