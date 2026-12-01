/* sub_1413655e0 @ 0x1413655e0
 * 67 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141365604 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413655e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413655e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413655e0_0) == 24, "");

// 0x1413655e0 sub_1413655e0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1413655e0(struct s_1413655e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x8_8;
    if ((v1 & 2) == 0) {
        a1->f0x10_64 = (uint64_t)a1 + 32;
        return;
    }
    v2 = a1->f0x10_64;
    a1->f0x8_8 = v1 & 0xfd;
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, v2) /* likely */;
    a1->f0x10_64 = (uint64_t)a1 + 32;
    return;
}
