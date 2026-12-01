/* class_14207a490::vf119 @ 0x1417ca2c0
 * name: class_14207a490::vf119 (vtable); C name class_14207a490__vf119
 * 113 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ca325 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_14207a490 (slot 119, introduced)
 * vtable slots:
 *   slot 119 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf119(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417ca2c0 class_14207a490__vf119 (113 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_14207a490__vf119(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10)
{
    void *v1;

    v1 = (void *)this->f0x628_64;
    VCALL(v1, 83)(v1, a2, a3, a4, a5, a6, a7, a8, a9, a10, 0, 0, 0) /* likely */;
    return;
}
