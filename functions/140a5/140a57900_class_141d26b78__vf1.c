/* class_141d26b78::vf1 @ 0x140a57900
 * name: class_141d26b78::vf1 (vtable); C name class_141d26b78__vf1
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a57937 sub_140a57000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26b78 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d26b78 vtable_141d26b78 [code]
 * interface:
 *   signature: void class_141d26b78__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a57000_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26b78; /* likely: a class, its layout is in types.h */

struct s_140a57000_0; /* likely: accessed elsewhere (types.h) */

// 0x140a57900 class_141d26b78__vf1 (66 bytes)
// likely: that there is no result (heuristic)
void class_141d26b78__vf1(struct class_141d26b78 *this, struct s_140a57000_0 *a2, struct s_140a57000_1 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    sub_140a57000(a2, a3, a4, a5, a6, a7, this);
    return;
}
