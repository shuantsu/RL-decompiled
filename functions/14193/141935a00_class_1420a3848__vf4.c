/* class_1420a3848::vf4 @ 0x141935a00
 * name: class_1420a3848::vf4 (vtable); C name class_1420a3848__vf4
 * 58 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141935a14 sub_1419392b0
 *   0x141935a27 sub_141961050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3848 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: void class_1420a3848__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h */

struct s_141961050_1; /* likely: accessed elsewhere (types.h) */

struct s_1419392b0_16; /* likely: accessed elsewhere (types.h) */

// 0x141935a00 class_1420a3848__vf4 (58 bytes)
// likely: that there is no result (heuristic)
void class_1420a3848__vf4(struct class_1420a3848 *this, struct s_141961050_1 *a2)
{
    struct s_1419392b0_16 *v1;

    v1 = (struct s_1419392b0_16 *)sub_1419392b0((void *)this + 8584);
    if (v1 != NULL) {
        sub_141961050(v1, a2);
    }
    return;
}
