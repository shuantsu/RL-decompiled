/* class_1420738e0::vf20 @ 0x1417758a0
 * name: class_1420738e0::vf20 (vtable); C name class_1420738e0__vf20
 * 66 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417758c1 sub_141773420
 *   0x1417758cf sub_1417734d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: i32@rax class_1420738e0__vf20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8090_32 */

// 0x1417758a0 class_1420738e0__vf20 (66 bytes)
// likely: the result (heuristic)
int32_t class_1420738e0__vf20(struct class_1420738e0 *this)
{
    void *v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = this->f0x8090_32;
    sub_1417734d0(v1);
    return v2;
}
