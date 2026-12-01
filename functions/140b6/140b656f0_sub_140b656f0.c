/* sub_140b656f0 @ 0x140b656f0
 * 119 bytes, 11 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65744 sub_14038f780
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b656f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b656f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b656f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_140b656f0_32 * */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b656f0_0) == 124, "");

struct s_140b656f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b656f0_32) == 32, "");

// 0x140b656f0 sub_140b656f0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_140b656f0(struct s_140b656f0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v6;
    struct s_140b656f0_32 *v3;
    int64_t v4;
    uint8_t v5;

    v1 = a1->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x64_32;
    v3 = (struct s_140b656f0_32 *)a1->f0x70_64;
    v4 = 0;
    while (v3->f0x8_32 != v2) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = (void *)v3 + 40;
    }
    v5 = v3->f0x10_8;
    v6 = a1->f0x60_32;
    if (v5 == 4 || v5 == 6) {
        sub_14038f780();
    }
    v3->f0x14_32 = v6;
    v3->f0x18_64 = 0;
    v3->f0x10_8 = 1;
    return;
}
