/* class_142011a40::vf95 @ 0x1413e8d70
 * name: class_142011a40::vf95 (vtable); C name class_142011a40__vf95
 * 67 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e8d80 class_142010d80::vf95
 *   0x1413e8d98 (indirect)
 *   0x1413e8da4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 95, overrides class_142010d80::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf95(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d1be0_1; /* likely: accessed elsewhere (types.h) */

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413e8d70 class_142011a40__vf95 (67 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf95(struct class_142011a40 *this, struct s_1413d1be0_1 *a2)
{
    uint8_t v1;
    void *v2, *v3;

    class_142010d80__vf95((struct class_142010d80 *)this, a2);
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)this + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
        VCALL(v3, 14)(v3, a2) /* likely */;
    }
    return;
}
