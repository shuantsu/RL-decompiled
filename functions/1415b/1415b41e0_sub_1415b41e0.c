/* sub_1415b41e0 @ 0x1415b41e0
 * 78 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b41f7 sub_14164ab50
 *   0x1415b4212 sub_141650600
 *   0x1415b4220 sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415b41e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b41e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b41e0_0) == 188, "");

// 0x1415b41e0 sub_1415b41e0 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1415b41e0(struct s_1415b41e0_0 *a1)
{
    uint32_t v1;

    a1->f0xb0_8 = 0;
    sub_14164ab50(a1, (void *)a1 + 184);
    v1 = a1->f0xb8_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600((void *)a1 + 184);
            a1->f0xb8_32 = a1->f0xb8_32 & 0xffffffe0;
            return;
        }
        sub_141650390((void *)a1 + 184);
    }
    a1->f0xb8_32 = a1->f0xb8_32 & 0xffffffe0;
    return;
}
