/* sub_1411f3a80 @ 0x1411f3a80
 * 87 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3a8b __chkstk
 *   0x1411f3aa8 sub_141218840
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411f3a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1411f3a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_141218840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3a80_0) == 48, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3a80 sub_1411f3a80 (87 bytes)
// likely: that there is no result (heuristic)
void sub_1411f3a80(struct s_1411f3a80_0 *a1, struct s_141218840_0 *a2)
{
    uint32_t v1, v2;

    __chkstk();
    v1 = a1->f0x18_32;
    if ((v1 >> 10) & 1) {
        v2 = v1;
    } else {
        sub_141218840(a1->f0x28_64);
        v2 = a1->f0x18_32;
    }
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x18_32 = a2 == NULL ? v2 & 0xfffffbff : v2 | 0x400;
    return;
}
