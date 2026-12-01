/* class_141cfe900::vf144 @ 0x1409b81a0
 * name: class_141cfe900::vf144 (vtable); C name class_141cfe900__vf144
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b81a9 sub_141721970
 *   0x1409b81bd (indirect)
 * tail calls:
 *   class_141cfe248::vf144
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d06980 g_141d06980 stored
 * class: class_141cfe900 (slot 144, overrides class_141cfe248::vf144; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 144 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 144 of 0x141cfefb8 vtable_141cfefb8 [code]
 * interface:
 *   signature: void class_141cfe900__vf144(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfefb8::vf211 at 0x1409b3b03, through class_141cfefb8::vf144
 * virtual caller (likely): class_141cfe248::vf211 at 0x1409b3b13, through class_141cfe248::vf144
 */
struct class_141cfe900; /* likely: a class, its layout is in types.h; fields used here: f0x2e8_64 */

struct class_141d06980; /* likely: a class, its layout is in types.h */

// 0x1409b81a0 class_141cfe900__vf144 (72 bytes)
// likely: that there is no result (heuristic)
void class_141cfe900__vf144(struct class_141cfe900 *this)
{
    void *v1;
    struct class_141d06980 *v2;

    v1 = (void *)sub_1417a7b70();
    v2 = (struct class_141d06980 *)VCALL(v1, 3)(v1, 72) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141d06980;
    }
    this->f0x2e8_64 = (uint64_t)v2;
    class_141cfe248__vf144((struct class_141cfe248 *)this); return;
}
