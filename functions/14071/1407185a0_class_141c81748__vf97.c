/* class_141c81748::vf97 @ 0x1407185a0
 * name: class_141c81748::vf97 (vtable); C name class_141c81748__vf97
 * 117 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407185b6 sub_14088fd50
 *   0x1407185f7 sub_1403a9c70
 *   0x140718608 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc928 g_1424fc928 read 8
 * class: class_141c81748 (slot 97, overrides sub_14088fd50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141c81748 vtable_141c81748 [code]
 *   slot 97 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf97(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x218_32, f0x258_64 */

struct s_1407185a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407185a0_32) == 8, "");

// 0x1407185a0 class_141c81748__vf97 (117 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf97(struct class_141c81748 *this)
{
    float v1, v2;
    struct s_1407185a0_32 *v3;
    uint64_t v4;

    v1 = this->f0x218_f32;
    sub_14088fd50(this);
    v2 = this->f0x218_f32;
    if (f32_unordered(v2, v1) || f32_lessgreater(v2, v1)) {
        v3 = (struct s_1407185a0_32 *)this->f0x258_64;
        if (v3 != NULL) {
            v4 = *(uint64_u *)(v3->f0x0_64 + 536);
            ((fn_t)v4)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fc928, 0), 0, 0) /* likely */;
        }
    }
    return;
}
