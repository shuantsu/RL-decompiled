/* class_141bcbd70::vf79 @ 0x1404cf0f0
 * name: class_141bcbd70::vf79 (vtable); C name class_141bcbd70__vf79
 * 134 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf125 sub_1404fb520
 *   0x1404cf134 (indirect)
 * tail calls:
 *   sub_1404fb520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcbd70 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcbd70 vtable_141bcbd70 [code]
 * interface:
 *   signature: i64@rax class_141bcbd70__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcbd70; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0x138_64 */

struct s_1404fb520_0; /* likely: accessed elsewhere (types.h) */

// 0x1404cf0f0 class_141bcbd70__vf79 (134 bytes)
// likely: the result (heuristic)
uint64_t class_141bcbd70__vf79(struct class_141bcbd70 *this, void *a2)
{
    uint64_t v1, v2;
    struct s_1404fb520_0 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x138_64 == 0) {
        v1 = this->f0xc0_32 & 1;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)a2 + 416);
        v1 = ((fn_t)v2)(a2, (uint32_t)sub_1404fb520((void *)this + 312, a2), &shadow_0) /* likely */;
        if (shadow_0 == 0) {
            return 0xffffffff;
        }
    }
    if ((uint32_t)v1 != 0) {
        v3 = (void *)this + 200;
    } else {
        v3 = (void *)this + 256;
    }
    return sub_1404fb520(v3, a2);
}
