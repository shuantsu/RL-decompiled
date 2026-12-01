/* class_141e4bf40::vf9 @ 0x1403ea760
 * name: class_141e4bf40::vf9 (vtable); C name class_141e4bf40__vf9
 * 88 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ea778 sub_1403ea420
 *   0x1403ea78a sub_1403ea210
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bf40 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i32@rax class_141e4bf40__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1403ea760 class_141e4bf40__vf9 (88 bytes)
// likely: the result (heuristic)
int32_t class_141e4bf40__vf9(struct class_141e4bf40 *this, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint64_t v1;

    if ((uint32_t)sub_1403ea420(this, a2, a3) == 0) {
        v1 = sub_1403ea210(this, a2);
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
