/* class_142008a50::vf28 @ 0x14136c600
 * name: class_142008a50::vf28 (vtable); C name class_142008a50__vf28
 * 100 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c61b (indirect)
 *   0x14136c63e sub_140c69d40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa808 g_141dfa808 stored
 * class: class_142008a50 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf28(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140c69d40_1; /* likely: accessed elsewhere (types.h) */

struct class_141dfa808; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x38_64 */

// 0x14136c600 class_142008a50__vf28 (100 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf28(struct class_142008a50 *this, struct s_140c69d40_1 *a2)
{
    void *v1;
    struct class_141dfa808 *v2;

    v1 = (void *)this->f0x60_64;
    v2 = (struct class_141dfa808 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v2->f0x8_32 = 1;
    v2->vt = (void *)&g_141dfa808;
    sub_140c69d40((void *)v2 + 16, a2);
    v2->f0x38_64 = 0;
    return;
}
