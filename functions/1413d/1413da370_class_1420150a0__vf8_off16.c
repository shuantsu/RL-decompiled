/* class_1420150a0::vf8_off16 @ 0x1413da370
 * name: class_1420150a0::vf8_off16 (vtable); C name class_1420150a0__vf8_off16
 * 62 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413da3a4 sub_1413da150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_1420150a0 (slot 8 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 8 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: void class_1420150a0__vf8_off16(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8, r9, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d7220_1; /* likely: accessed elsewhere (types.h) */

// 0x1413da370 class_1420150a0__vf8_off16 (62 bytes)
// likely: that there is no result (heuristic)
void class_1420150a0__vf8_off16(void *a1, struct s_1413d7220_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    sub_1413da150(a1 - 16, a2, a3, a4, a5, a6, a7, 0);
    return;
}
