/* class_141a61780::vf1 @ 0x140284560
 * name: class_141a61780::vf1 (vtable); C name class_141a61780__vf1
 * 65 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140284578 (indirect)
 *   0x140284584 class_141a60aa0::class_141a60aa0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61790 g_141a61790 stored
 * class: class_141a61780 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61780 vtable_141a61780 [code]
 * interface:
 *   signature: i64@rax class_141a61780__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61790; /* likely: a class, its layout is in types.h */

// 0x140284560 class_141a61780__vf1 (65 bytes)
// likely: the result (heuristic)
struct class_141a61790 *class_141a61780__vf1(uint64_t a1, void *a2)
{
    void *v1;
    struct class_141a61790 *v2;

    v1 = *(ptr_u *)a2;
    v2 = (struct class_141a61790 *)VCALL(v1, 13)(v1, 16) /* likely */;
    class_141a60aa0__ctor_2((struct class_141a60aa0 *)v2, a2);
    v2->vt = (void *)&g_141a61790;
    return v2;
}
