/* class_14207a490::vf45 @ 0x1417c6e60
 * name: class_14207a490::vf45 (vtable); C name class_14207a490__vf45
 * 56 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c6e78 sub_141815940
 *   0x1417c6e85 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 45, introduced)
 * vtable slots:
 *   slot 45 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

// 0x1417c6e60 class_14207a490__vf45 (56 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf45(struct class_14207a490 *this)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)this->f0x628_64;
    v2 = sub_141815940((void *)this + 168);
    v3 = (uint32_t)VCALL(v1, 124)(v1) /* likely */ + (uint32_t)v2;
    return v3;
}
