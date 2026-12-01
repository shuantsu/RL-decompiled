/* sub_14172b490 @ 0x14172b490
 * 81 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172b4a7 sub_14038f780
 *   0x14172b4c9 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14172b490(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172b490 sub_14172b490 (81 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14172b490(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (*(uint64_u *)a1 != 0) {
        sub_14038f780();
        *(uint64_u *)a1 = 0;
    }
    *(uint64_u *)a1 = sub_14038f5c0(mulhi_u64(v1, 12) != 0 ? 0xffffffffffffffff : v1 * 12) /* likely */;
    return;
}
