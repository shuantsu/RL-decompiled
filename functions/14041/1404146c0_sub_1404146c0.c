/* sub_1404146c0 @ 0x1404146c0
 * 150 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404146f8 sub_1402d7bd0
 *   0x14041470e sub_140420210
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404146c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1404146c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404146c0_0) == 120, "");

struct s_1404146c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404146c0_1) == 16, "");

// 0x1404146c0 sub_1404146c0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1404146c0(struct s_1404146c0_0 *a1, struct s_1404146c0_1 *a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x70_32;
    v2 = a1->f0x74_32;
    v3 = v1 + 1;
    a1->f0x70_32 = v3;
    if ((int32_t)v3 > v2) {
        if (v3 > 6) {
            v4 = sub_1402d7bd0(v3, (uint32_t)v2, 16);
        } else {
            v4 = 6;
        }
        a1->f0x74_32 = v4;
        sub_140420210(a1, (uint32_t)v1, (uint32_t)v4, 16);
    }
    v5 = a1->f0x60_64;
    v6 = ((v5 == 0 ? (uint64_t)a1 : 0) | v5) + ((int64_t)v1 << 4);
    *(uint64_u *)v6 = a2->f0x0_64;
    *(uint32_u *)(v6 + 8) = a2->f0x8_32;
    *(uint32_u *)(v6 + 12) = a2->f0xc_32;
    return;
}
