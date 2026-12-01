/* sub_1415fad00 @ 0x1415fad00
 * 119 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fad25 sub_141650600
 *   0x1415fad2c sub_141650390
 *   0x1415fad49 sub_141650600
 *   0x1415fad60 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415fad00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fad00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fad00_0) == 52, "");

// 0x1415fad00 sub_1415fad00 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1415fad00(struct s_1415fad00_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x30_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 48);
        } else {
            sub_141650600((void *)a1 + 48);
        }
    }
    v2 = a1->f0x10_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 16);
            a1->f0x0_64 = 0xfffffffffffffffe;
            return;
        }
        sub_141650390((void *)a1 + 16);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
