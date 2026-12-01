/* sub_1400025a0 @ 0x1400025a0
 * 114 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400025d2 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400025a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1400025a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1400025a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400025a0_0) == 48, "");

struct s_1400025a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400025a0_32) == 44, "");

// 0x1400025a0 sub_1400025a0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1400025a0(struct s_1400025a0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1400025a0_32 *v2, *v7;
    uint64_t v5, v6;

    v1 = a1->f0x18_32;
    v2 = (struct s_1400025a0_32 *)a1->f0x28_64;
    v3 = v2->f0x28_32;
    v4 = v3 > v1 ? v1 : v3;
    if (v4 != 0) {
        memcpy(a1->f0x10_64, v2->f0x20_64, v4) /* likely */;
        a1->f0x10_64 = a1->f0x10_64 + v4;
        v5 = a1->f0x28_64 + 32;
        *(uint64_u *)v5 = *(uint64_u *)v5 + v4;
        a1->f0x1c_32 = a1->f0x1c_32 + v4;
        a1->f0x18_32 = a1->f0x18_32 - v4;
        v6 = a1->f0x28_64 + 40;
        *(uint32_u *)v6 = *(uint32_u *)v6 - v4;
        v7 = (struct s_1400025a0_32 *)a1->f0x28_64;
        if (v7->f0x28_32 == 0) {
            v7->f0x20_64 = v7->f0x10_64;
        }
    }
    return;
}
