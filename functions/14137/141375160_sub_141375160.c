/* sub_141375160 @ 0x141375160
 * 79 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141375194 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1470 g_1423a1470 addr
 *   0x1423a1478 g_1423a1478 read|write 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141375160(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141375160 sub_141375160 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141375160(void *a1)
{
    void *v1, *v2, *v4;
    uint32_t v3;

    *(uint32_u *)&g_1423a1478 = *(uint32_u *)&g_1423a1478 + 1;
    v1 = (void *)(*(uint64_u *)a1 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    *(uint64_u *)a1 = (*(uint32_u *)a1 & 3) | (uint64_t)&g_1423a1470;
    return;
}
