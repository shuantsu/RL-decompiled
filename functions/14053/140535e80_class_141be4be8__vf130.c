/* class_141be4be8::vf130 @ 0x140535e80
 * name: class_141be4be8::vf130 (vtable); C name class_141be4be8__vf130
 * 94 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140535eb4 class_141be4ae0::class_141be4ae0
 *   0x140535ec8 sub_140967a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4be8 (slot 130, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 130 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: i32@rax class_141be4be8__vf130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140967a90_3; /* likely: accessed elsewhere (types.h) */

struct s_140967a90_2; /* likely: accessed elsewhere (types.h) */

struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32 */

// 0x140535e80 class_141be4be8__vf130 (94 bytes)
// likely: the result (heuristic)
int32_t class_141be4be8__vf130(struct class_141be4be8 *this, void *a2, struct s_140967a90_2 *a3, struct s_140967a90_3 *a4)
{
    uint8_t local_28[32];

    class_141be4ae0__ctor((struct class_141be4ae0 *)local_28, this->f0x258_32, this->f0x25c_32, (void *)this + 208);
    return sub_140967a90(a2, local_28, a3, a4);
}
