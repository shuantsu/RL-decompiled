/* class_141be4be8::vf131 @ 0x140535ee0
 * name: class_141be4be8::vf131 (vtable); C name class_141be4be8__vf131
 * 98 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140535f14 class_141be4ae0::class_141be4ae0
 *   0x140535f2b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4be8 (slot 131, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 131 of 0x141be4be8 vtable_141be4be8 [code]
 * interface:
 *   signature: i64@rax class_141be4be8__vf131(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be4be8; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x25c_32 */

// 0x140535ee0 class_141be4be8__vf131 (98 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141be4be8__vf131(struct class_141be4be8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint8_t local_28[32];

    class_141be4ae0__ctor((struct class_141be4ae0 *)local_28, this->f0x258_32, this->f0x25c_32, (void *)this + 208);
    v1 = *(ptr_u *)a2;
    return VCALL(v1, 130)(v1, local_28, a3, a4) /* likely */;
}
