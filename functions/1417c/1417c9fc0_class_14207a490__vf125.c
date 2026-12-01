/* class_14207a490::vf125 @ 0x1417c9fc0
 * name: class_14207a490::vf125 (vtable); C name class_14207a490__vf125
 * 125 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c9ffa (indirect)
 *   0x1417ca01d sub_141815720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 125, introduced)
 * vtable slots:
 *   slot 125 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf125(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c9fc0 class_14207a490__vf125 (125 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf125(struct class_14207a490 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a5;
    v2 = (void *)this->f0x628_64;
    v3 = VCALL(v2, 79)(v2, a2, a3, a4, v1) /* likely */;
    if ((uint8_t)v3 == 0) {
        v4 = sub_141815720((void *)this + 168, a2, (uint32_t)a3, (uint32_t)a4, v1);
    } else {
        v4 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
