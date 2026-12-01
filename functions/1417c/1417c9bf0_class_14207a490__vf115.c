/* class_14207a490::vf115 @ 0x1417c9bf0
 * name: class_14207a490::vf115 (vtable); C name class_14207a490__vf115
 * 201 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c9c5f (indirect)
 *   0x1417c9c96 sub_141815620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 115, introduced)
 * vtable slots:
 *   slot 115 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf115(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9bf0 class_14207a490__vf115 (201 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf115(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v7;
    uint8_t v5;
    void *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = (void *)this->f0x628_64;
    v7 = (uint32_t)VCALL(v6, 74)(v6, a2, a3, a4, v1, v2, v3, v4, v5) /* likely */;
    sub_141815620((void *)this + 168, a2, (uint8_t)a3, (uint32_t)a4, v1, v2, v3, v4, v5, v7);
    return;
}
