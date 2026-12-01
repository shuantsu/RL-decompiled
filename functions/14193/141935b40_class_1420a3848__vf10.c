/* class_1420a3848::vf10 @ 0x141935b40
 * name: class_1420a3848::vf10 (vtable); C name class_1420a3848__vf10
 * 32 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141935b48 sub_14195e390
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i64@rax class_1420a3848__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_14197d550_1; /* likely: accessed elsewhere (types.h) */

// 0x141935b40 class_1420a3848__vf10 (32 bytes)
// likely: the result (heuristic)
uint64_t class_1420a3848__vf10(struct class_1420a3848 *this, struct s_14197d550_1 *a2)
{
    uint64_t v1;

    v1 = sub_14195e390(this->f0x50_64, a2);
    if (v1 == 0) {
        return v1;
    }
    return v1 + 32;
}
