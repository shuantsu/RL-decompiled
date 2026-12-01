/* sub_141117cc0 @ 0x141117cc0
 * 76 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117ce2 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141117cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141117cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[64];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117cc0_0) == 88, "");

// 0x141117cc0 sub_141117cc0 (76 bytes)
// likely: that there is no result (heuristic)
void sub_141117cc0(struct s_141117cc0_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            memset(v2, 0, v1 << 2) /* likely */;
        }
    }
    a1->f0x10_32 = 0;
    v3 = a1->f0x8_32;
    v4 = (a1->f0x54_32 + 3) & 0xfffffffc;
    a1->f0xc_32 = v4;
    if (v4 >= v3) {
        a1->f0xc_32 = v4 - v3;
    }
    return;
}
