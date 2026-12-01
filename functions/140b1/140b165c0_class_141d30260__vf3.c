/* class_141d30260::vf3 @ 0x140b165c0
 * name: class_141d30260::vf3 (vtable); C name class_141d30260__vf3
 * 71 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b165ea sub_140b24de0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142509100 g_142509100 arg
 * class: class_141d30260 (slot 3, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 3 of 0x141d30260 vtable_141d30260 [code]
 * interface:
 *   signature: i8@rax class_141d30260__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d30260; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0x190_64 */

struct class_141d46cb0; /* likely: a class, its layout is in types.h */

// 0x140b165c0 class_141d30260__vf3 (71 bytes)
// likely: the result (heuristic)
int8_t class_141d30260__vf3(struct class_141d30260 *this)
{
    struct class_141d46cb0 *v1;

    v1 = (struct class_141d46cb0 *)this->f0x190_64;
    if (v1 == NULL) {
        if ((this->f0xa8_8 & 1) != 0) {
            v1 = (struct class_141d46cb0 *)1;
        }
        v1 = (struct class_141d46cb0 *)sub_140b24de0(&g_142509100, v1);
        this->f0x190_64 = (uint64_t)v1;
    }
    return v1 != NULL;
}
