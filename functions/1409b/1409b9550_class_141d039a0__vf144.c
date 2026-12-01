/* class_141d039a0::vf144 @ 0x1409b9550
 * name: class_141d039a0::vf144 (vtable); C name class_141d039a0__vf144
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b9559 sub_141721970
 *   0x1409b956d (indirect)
 * tail calls:
 *   class_141cfe248::vf144
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d06a28 g_141d06a28 stored
 * class: class_141d039a0 (slot 144, overrides class_141cfe248::vf144; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 144 of 0x141d039a0 vtable_141d039a0 [code]
 *   slot 144 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: void class_141d039a0__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf211 at 0x1409b3b13, through class_141cfe248::vf144
 */
struct class_141d039a0; /* likely: a class, its layout is in types.h; fields used here: f0x2e8_64 */

struct class_141d06a28; /* likely: a class, its layout is in types.h */

// 0x1409b9550 class_141d039a0__vf144 (72 bytes)
// likely: that there is no result (heuristic)
void class_141d039a0__vf144(struct class_141d039a0 *this)
{
    void *v1;
    struct class_141d06a28 *v2;

    v1 = (void *)sub_1417a7b70();
    v2 = (struct class_141d06a28 *)VCALL(v1, 3)(v1, 56) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141d06a28;
    }
    this->f0x2e8_64 = (uint64_t)v2;
    class_141cfe248__vf144((struct class_141cfe248 *)this); return;
}
