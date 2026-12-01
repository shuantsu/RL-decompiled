/* sub_1413743b0 @ 0x1413743b0
 * 23 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413743b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413743b0 sub_1413743b0 (23 bytes)
void sub_1413743b0(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    VCALL(v2, 12)(v2, v1) /* likely */; return;
}
