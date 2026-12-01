/* sub_1416b3570 @ 0x1416b3570
 * 55 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b3595 sub_14038f5c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416b3570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a5d0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x178_64 */

// 0x1416b3570 sub_1416b3570 (55 bytes)
// likely: that there is no result (heuristic)
void sub_1416b3570(struct class_14205a5d0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xd0_32;
    a1->f0x178_64 = sub_14038f5c0(mulhi_u64(v1, 4) != 0 ? 0xffffffffffffffff : v1 << 2) /* likely */;
    return;
}
