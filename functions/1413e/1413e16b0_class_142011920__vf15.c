/* class_142011920::vf15 @ 0x1413e16b0
 * name: class_142011920::vf15 (vtable); C name class_142011920__vf15
 * 43 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e16c5 sub_14143cdc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011920 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x142011920 vtable_142011920 [code]
 * interface:
 *   signature: void class_142011920__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e16b0 class_142011920__vf15 (43 bytes)
// likely: that there is no result (heuristic)
void class_142011920__vf15(struct class_142011920 *this)
{
    struct s_14143cdc0_0 *v1;

    v1 = (struct s_14143cdc0_0 *)this->f0xb8_64;
    if (v1 != NULL) {
        sub_14143cdc0(v1);
    }
    this->f0xb8_64 = 0;
    return;
}
